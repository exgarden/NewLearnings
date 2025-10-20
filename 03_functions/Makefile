# Makefile for 03_functions directory
# Compiles all C programs in this directory

CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -g -lm
TARGETS = functions function_exercises

# Default target - compile all programs
all: $(TARGETS)

# Individual program targets
functions: functions.c
	$(CC) $(CFLAGS) -o functions functions.c

function_exercises: function_exercises.c
	$(CC) $(CFLAGS) -o function_exercises function_exercises.c

# Clean up compiled files
clean:
	rm -f $(TARGETS)

# Run all programs
run: all
	@echo "=== Running functions ==="
	./functions
	@echo "\n=== Running function_exercises ==="
	./function_exercises

# Help target
help:
	@echo "Available targets:"
	@echo "  all     - Compile all programs"
	@echo "  clean   - Remove compiled files"
	@echo "  run     - Compile and run all programs"
	@echo "  help    - Show this help message"
	@echo ""
	@echo "Individual programs:"
	@echo "  functions"
	@echo "  function_exercises"

.PHONY: all clean run help
