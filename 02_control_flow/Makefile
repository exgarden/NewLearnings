# Makefile for 02_control_flow directory
# Compiles all C programs in this directory

CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -g
TARGETS = if_else switch_case loops

# Default target - compile all programs
all: $(TARGETS)

# Individual program targets
if_else: if_else.c
	$(CC) $(CFLAGS) -o if_else if_else.c

switch_case: switch_case.c
	$(CC) $(CFLAGS) -o switch_case switch_case.c

loops: loops.c
	$(CC) $(CFLAGS) -o loops loops.c

# Clean up compiled files
clean:
	rm -f $(TARGETS)

# Run all programs
run: all
	@echo "=== Running if_else ==="
	./if_else
	@echo "\n=== Running switch_case ==="
	./switch_case
	@echo "\n=== Running loops ==="
	./loops

# Help target
help:
	@echo "Available targets:"
	@echo "  all     - Compile all programs"
	@echo "  clean   - Remove compiled files"
	@echo "  run     - Compile and run all programs"
	@echo "  help    - Show this help message"
	@echo ""
	@echo "Individual programs:"
	@echo "  if_else"
	@echo "  switch_case"
	@echo "  loops"

.PHONY: all clean run help
