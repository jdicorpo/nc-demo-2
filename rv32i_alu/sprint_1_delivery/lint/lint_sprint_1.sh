#!/bin/bash
# lint_sprint_1.sh - Complete lint script for Sprint 1

echo "=========================================="
echo "RV32I ALU Sprint 1 - Lint Check"
echo "=========================================="

RTL_DIR="../rtl"
LOG_FILE="lint_report.log"

# Clean previous reports
rm -f $LOG_FILE

echo "Running Verilator lint check..."
verilator --lint-only --Wall -Wno-EOFNEWLINE \
    --top-module rv32i_alu_sprint_1 \
    $RTL_DIR/rv32i_alu_sprint_1.v 2>&1 | tee $LOG_FILE

# Check results
if [ ${PIPESTATUS[0]} -eq 0 ]; then
    echo "✅ LINT PASSED - No errors found"
    echo "Report saved to: $LOG_FILE"
    exit 0
else
    echo "❌ LINT FAILED - Errors found"
    echo "Check report: $LOG_FILE"
    exit 1
fi