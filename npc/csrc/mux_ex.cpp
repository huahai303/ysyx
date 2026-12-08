#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <verilated.h>
#include <Vmux_ex.h>
#include <verilated_vcd_c.h>
int main(int argc, char **argv)
{
  	VerilatedContext* contextp = new VerilatedContext;
		contextp->commandArgs(argc, argv);
		Vmux_ex* top = new Vmux_ex{contextp};
		VerilatedVcdC* tfp = new VerilatedVcdC;
		Verilated::traceEverOn(true);
		top->trace(tfp,99);
		tfp->open("waveform.vcd");
		int main_time = 0;
		while(1)
		{
				int a = rand() & 1;
				int b = rand() & 1;
				top->a = a;
				top->b = b;
				top->eval();
				tfp->dump(main_time);
				main_time++;
				printf("a = %d, b = %d, f = %d\n",a,b,top->f);
				assert(top->f == (a^b));
		}
		tfp->close();
		delete tfp;
		delete top;
		delete contextp;
		return 0;
}
