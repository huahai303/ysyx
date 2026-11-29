#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>
#include <unistd.h>
#include <sys/wait.h>
#include <fcntl.h>

#define LOG_FILE "tests/tests.log"

// 匹配以 "_tests" 结尾的文件名
int is_test_file(const char *name) {
    size_t len = strlen(name);
    const char *suffix = "_tests";
    size_t suffix_len = strlen(suffix);
    if (len < suffix_len) return 0;
    return strcmp(name + len - suffix_len, suffix) == 0;
}

int main() {
    DIR *dir;
    struct dirent *entry;
    int failed = 0;

    printf("Running unit tests:\n");

    // 1. 打开 tests 目录
    dir = opendir("tests");
    if (dir == NULL) {
        perror("Cannot open tests directory");
        return 1;
    }

    // 2. 遍历目录下的所有文件
    while ((entry = readdir(dir)) != NULL) {
        if (entry->d_type == DT_REG && is_test_file(entry->d_name)) {
            char filepath[256];
            snprintf(filepath, sizeof(filepath), "tests/%s", entry->d_name);

            // 3. 创建子进程来执行测试
            pid_t pid = fork();

            if (pid == 0) {
                // --- 这里是子进程 ---
                // 把标准错误 (stderr) 重定向到日志文件
                int fd = open(LOG_FILE, O_WRONLY | O_CREAT | O_APPEND, 0644);
                if (fd != -1) {
                    dup2(fd, STDERR_FILENO); // 把 stderr 的管子接到文件上
                    close(fd);
                }

                // 执行测试程序（execlp 会自动去环境变量找程序）
                execl(filepath, filepath, (char *)NULL);
                
                // 如果 execl 返回了，说明执行失败
                perror("execl failed");
                exit(1); 
            } 
            else if (pid > 0) {
                // --- 这里是父进程 ---
                int status;
                waitpid(pid, &status, 0); // 等子进程跑完

                // WIFEXITED 检查是否正常退出，WEXITSTATUS 拿退出码
                if (WIFEXITED(status) && WEXITSTATUS(status) == 0) {
                    printf("%s PASS\n", filepath);
                } else {
                    printf("ERROR in test %s: here's %s\n", filepath, LOG_FILE);
                    printf("------\n");
                    // 用 tail 命令打印最后 10 行日志
                    char cmd[256];
                    snprintf(cmd, sizeof(cmd), "tail -n 10 %s", LOG_FILE);
                    system(cmd); 
                    failed = 1;
                    break; // 遇到失败直接跳出循环（对应 set -e 的拦截效果）
                }
            } else {
                perror("fork failed");
                failed = 1;
                break;
            }
        }
    }
    
    closedir(dir);

    if (failed) {
        exit(1);
    }

    printf("\n");
    return 0;
}
