# Makefile for 01_basics directory
# Compiles all C programs in this directory

CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -g
TARGETS = hello_world variables_and_types input_output operators

# Default target - compile all programs
all: $(TARGETS)

# Individual program targets
hello_world: hello_world.c
	$(CC) $(CFLAGS) -o hello_world hello_world.c

variables_and_types: variables_and_types.c
	$(CC) $(CFLAGS) -o variables_and_types variables_and_types.c

input_output: input_output.c
	$(CC) $(CFLAGS) -o input_output input_output.c

operators: operators.c
	$(CC) $(CFLAGS) -o operators operators.c

# Clean up compiled files
clean:
	rm -f $(TARGETS)

# Run all programs
run: all
	@echo "=== Running hello_world ==="
	./hello_world
	@echo "\n=== Running variables_and_types ==="
	./variables_and_types
	@echo "\n=== Running operators ==="
	./operators
	@echo "\n=== Running input_output (interactive) ==="
	./input_output

# Help target
help:
	@echo "Available targets:"
	@echo "  all     - Compile all programs"
	@echo "  clean   - Remove compiled files"
	@echo "  run     - Compile and run all programs"
	@echo "  help    - Show this help message"
	@echo ""
	@echo "Individual programs:"
	@echo "  hello_world"
	@echo "  variables_and_types"
	@echo "  input_output"
	@echo "  operators"

.PHONY: all clean run help
