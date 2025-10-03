# Makefile for RV32I ALU Sprint 1 Verification
SIM ?= verilator
MODULE = test_sprint_1
TOPLEVEL = rv32i_alu_sprint_1

# RTL sources
ifeq ($(GATE_SIM),1)
    VERILOG_SOURCES = $(PWD)/../netlist/rv32i_alu_sprint_1_synth.v
else
    VERILOG_SOURCES = $(PWD)/../rtl/rv32i_alu_sprint_1.v
endif

# Verilator specific settings
ifeq ($(SIM),verilator)
    EXTRA_ARGS += --coverage --coverage-line --coverage-toggle
    EXTRA_ARGS += --coverage-user --coverage-underscore
    EXTRA_ARGS += --trace --trace-structs --trace-underscore
    EXTRA_ARGS += -Wall -Wno-DECLFILENAME -Wno-UNUSED -Wno-EOFNEWLINE
    EXTRA_ARGS += -O3 --threads 4
endif

# Icarus specific settings
ifeq ($(SIM),icarus)
    COMPILE_ARGS += -g2012 -Wall
endif

# Enable waveforms
WAVES = 1

# Coverage output
PLUSARGS += +coverage+file+coverage.dat

include $(shell cocotb-config --makefiles)/Makefile.sim

# Additional targets
.PHONY: coverage lint clean_extra

clean_extra:
	rm -rf sim_build/
	rm -rf __pycache__/
	rm -rf *.vcd *.fst *.dat
	rm -rf coverage_annotated/
	rm -rf coverage.info coverage_html/

coverage: 
	@if [ -f sim_build/coverage.dat ]; then \
		echo "Generating coverage report..."; \
		verilator_coverage --annotate coverage_annotated sim_build/coverage.dat; \
		verilator_coverage sim_build/coverage.dat; \
	else \
		echo "No coverage data found. Run 'make SIM=verilator' first."; \
	fi

lint:
	@echo "Running lint check..."
	verilator --lint-only --Wall -Wno-EOFNEWLINE \
		--top-module $(TOPLEVEL) \
		$(VERILOG_SOURCES)

# Test targets
test_basic: 
	$(MAKE) SIM=$(SIM) TESTCASE=test_basic_operations

test_random:
	$(MAKE) SIM=$(SIM) TESTCASE=test_uvm_random

test_directed:
	$(MAKE) SIM=$(SIM) TESTCASE=test_uvm_directed

test_all:
	$(MAKE) test_basic
	$(MAKE) test_random  
	$(MAKE) test_directed

# Gate-level simulation
test_gate:
	$(MAKE) GATE_SIM=1 test_all