# Makefile for 05_pointers directory
# Compiles all C programs in this directory

CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -g
TARGETS = pointers memory_management pointer_exercises

# Default target - compile all programs
all: $(TARGETS)

# Individual program targets
pointers: pointers.c
	$(CC) $(CFLAGS) -o pointers pointers.c

memory_management: memory_management.c
	$(CC) $(CFLAGS) -o memory_management memory_management.c

pointer_exercises: pointer_exercises.c
	$(CC) $(CFLAGS) -o pointer_exercises pointer_exercises.c

# Clean up compiled files
clean:
	rm -f $(TARGETS)

# Run all programs
run: all
	@echo "=== Running pointers ==="
	./pointers
	@echo "\n=== Running memory_management ==="
	./memory_management
	@echo "\n=== Running pointer_exercises ==="
	./pointer_exercises

# Help target
help:
	@echo "Available targets:"
	@echo "  all     - Compile all programs"
	@echo "  clean   - Remove compiled files"
	@echo "  run     - Compile and run all programs"
	@echo "  help    - Show this help message"
	@echo ""
	@echo "Individual programs:"
	@echo "  pointers"
	@echo "  memory_management"
	@echo "  pointer_exercises"

.PHONY: all clean run help
