

VSRC=$(wildcard vsrc/mux_ex.v)
CSRC=$(wildcard csrc/mux_ex.cpp)
CREATEWAVE=--trace
OBJ_DIR=obj_dir
all: sim 


sim:
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	verilator $(CREATEWAVE) --cc --exe --build -j 0 -Wall $(CSRC) $(VSRC)
wave:
	gtkwave waveform.vcd
include ../Makefile

clean:
	rm -r $(OBJ_DIR)
	rm waveform.vcd
