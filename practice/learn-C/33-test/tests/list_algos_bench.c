#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <lcthw/list.h>
#include <lcthw/list_algos.h>

// 比较整数的回调函数
int int_compare(const void *a, const void *b) {
    int int_a = *(int *)a;
    int int_b = *(int *)b;
    return int_a - int_b;
}

// 创建包含 N 个随机整数的链表
List *create_random_list(int count) {
    List *list = List_create();
    for (int i = 0; i < count; i++) {
        int *val = malloc(sizeof(int));
        *val = rand() % 100000; // 生成随机数
        List_push(list, val);
    }
    return list;
}


// 释放链表及其内部所有由 malloc 分配的 value
void destroy_int_list(List *list) {
    LIST_FOREACH(list, first, next, cur) {
        if (cur->value) free(cur->value);
    }
    List_destroy(list);
}

int main() {
    srand(time(NULL)); // 初始化随机种子
    int N = 20000;     // 👈 测试节点数量。冒泡是 O(N^2)，1 万个节点就足以跑几秒了。
    
    printf("Starting Performance Benchmark (N = %d)...\n\n", N);

    // ==========================================
    // 1. 测试冒泡排序 (Bubble Sort)
    // ==========================================
    List *list_bubble = create_random_list(N);
    
    clock_t start_bubble = clock();
    List_bubble_sort(list_bubble, int_compare);
    clock_t end_bubble = clock();
    
    double time_bubble = (double)(end_bubble - start_bubble) / CLOCKS_PER_SEC;
    printf("[Bubble Sort] Time taken: %.3f seconds\n", time_bubble);
    
    destroy_int_list(list_bubble);

    // ==========================================
    // 2. 测试归并排序 (Merge Sort)
    // ==========================================
    List *list_merge = create_random_list(N);
    
    clock_t start_merge = clock();
    // 注意：你的归并排序可能返回一个新的链表，也可能原地修改。
    // 根据之前的代码，它返回了一个新链表 res。
    List *sorted_merge = List_merge_sort(list_merge, int_compare);
    clock_t end_merge = clock();
    
    double time_merge = (double)(end_merge - start_merge) / CLOCKS_PER_SEC;
    printf("[Merge Sort]  Time taken: %.3f seconds\n\n", time_merge);
    
    // 清理归并排序产生的内存
    // 注意：如果你的 List_merge_sort 内部把 list_merge 的节点剥离了，
    // 这里 list_merge 可能变成了空壳，而 sorted_merge 里面有数据。
    // 这里需要根据你的实现细节谨慎销毁。
    destroy_int_list(sorted_merge);
    if (list_merge->count > 0) { // 如果原链表没被清空
        destroy_int_list(list_merge);
    } else {
        List_destroy(list_merge);
    }
		
		List *list_3 = List_create();
		clock_t start_3 = clock();
		for(int i = 0; i < N; i++)
		{
				int *val = malloc(sizeof(int));
				*val = rand() % 100000;
				List_insert_sorted(list_3, val, int_compare);
		}
		clock_t end_3 = clock();
		double time_insert = (double)(end_3 - start_3) / CLOCKS_PER_SEC;
		destroy_int_list(list_3);
		printf("{Insert sort} Time taken: %.3f seconds\n",time_insert);


    return 0;
}
