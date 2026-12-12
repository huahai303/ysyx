#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <verilated.h>
#include <Vencoder_83p.h>
#include <verilated_vcd_c.h>
#include <nvboard.h>

static TOP_NAME dut;

void nvboard_bind_all_pins(TOP_NAME* top);

int main(int argc, char **argv)
{
		nvboard_bind_all_pins(&dut);
		nvboard_init();
		while(nvboard_update())
		{
				dut.eval();
		}
		nvboard_quit();
		return 0;
}
