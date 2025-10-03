#!/bin/bash
# verify_sprint_1.sh - Complete verification flow for Sprint 1

set -e  # Exit on any error

echo "=========================================="
echo "RV32I ALU Sprint 1 - Complete Verification"
echo "=========================================="

# Change to project root
cd "$(dirname "$0")/.."

# Step 1: Lint Check
echo "Step 1: Running lint check..."
cd lint
./lint_sprint_1.sh
if [ $? -ne 0 ]; then
    echo "❌ Lint check failed!"
    exit 1
fi
echo "✅ Lint check passed"
cd ..

# Step 2: Synthesis
echo "Step 2: Running synthesis..."
cd synthesis
mkdir -p reports
yosys -s synth_sprint_1.ys
if [ $? -ne 0 ]; then
    echo "❌ Synthesis failed!"
    exit 1
fi
echo "✅ Synthesis completed"
cd ..

# Step 3: RTL Simulation
echo "Step 3: Running RTL simulation..."
cd tb
make clean
make SIM=verilator test_all
if [ $? -ne 0 ]; then
    echo "❌ RTL simulation failed!"
    exit 1
fi
echo "✅ RTL simulation passed"

# Step 4: Gate-level Simulation
echo "Step 4: Running gate-level simulation..."
make test_gate
if [ $? -ne 0 ]; then
    echo "❌ Gate-level simulation failed!"
    exit 1
fi
echo "✅ Gate-level simulation passed"

# Step 5: Coverage Analysis
echo "Step 5: Analyzing coverage..."
make coverage
echo "✅ Coverage analysis completed"

cd ..

echo "=========================================="
echo "🎉 ALL VERIFICATION STEPS PASSED!"
echo "=========================================="
echo "Sprint 1 verification complete:"
echo "  ✅ Lint: Clean"
echo "  ✅ Synthesis: Success"
echo "  ✅ RTL Tests: All passed"
echo "  ✅ Gate Tests: All passed"
echo "  ✅ Coverage: Generated"
echo "=========================================="