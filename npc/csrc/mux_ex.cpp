#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <verilated.h>
#include <Vmux_ex.h>
#include <verilated_vcd_c.h>
#include <nvboard.h>

static TOP_NAME dut;

void nvboard_bind_all_pins(TOP_NAME* top);

/*static void single_cycle()
{
		dut.clk = 0; dut.eval();
		dut.clk = 1; dut.eval();
}

static void reset(int n)
{
		dut.rst = 1;
		while(n-- > 0) single_cycle();
		dut.rst = 0;
}*/

int main(int argc, char **argv)
{
  	/*VerilatedContext* contextp = new VerilatedContext;
		contextp->commandArgs(argc, argv);
		Vmux_ex* top = new Vmux_ex{contextp};
		VerilatedVcdC* tfp = new VerilatedVcdC;
		Verilated::traceEverOn(true);
		top->trace(tfp,99);
		tfp->open("build/waveform.vcd");*/
		nvboard_bind_all_pins(&dut);
		nvboard_init();

		//reset(10);

		//int main_time = 0;
		while(nvboard_update())
		{
				dut.eval();
				//single_cycle();
				/*int a = rand() & 1;
				int b = rand() & 1;
				top->a = a;
				top->b = b;
				top->eval();
				//tfp->dump(main_time);
				//main_time++;
				printf("a = %d, b = %d, f = %d\n",a,b,top->f);
				assert(top->f == (a^b));*/
		}
		nvboard_quit();
		/*tfp->close();
		delete tfp;
		delete top;
		delete contextp;*/
		return 0;
}
