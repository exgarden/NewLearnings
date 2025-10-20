# Makefile for 04_arrays_strings directory
# Compiles all C programs in this directory

CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -g
TARGETS = arrays strings string_exercises

# Default target - compile all programs
all: $(TARGETS)

# Individual program targets
arrays: arrays.c
	$(CC) $(CFLAGS) -o arrays arrays.c

strings: strings.c
	$(CC) $(CFLAGS) -o strings strings.c

string_exercises: string_exercises.c
	$(CC) $(CFLAGS) -o string_exercises string_exercises.c

# Clean up compiled files
clean:
	rm -f $(TARGETS)

# Run all programs
run: all
	@echo "=== Running arrays ==="
	./arrays
	@echo "\n=== Running strings ==="
	./strings
	@echo "\n=== Running string_exercises ==="
	./string_exercises

# Help target
help:
	@echo "Available targets:"
	@echo "  all     - Compile all programs"
	@echo "  clean   - Remove compiled files"
	@echo "  run     - Compile and run all programs"
	@echo "  help    - Show this help message"
	@echo ""
	@echo "Individual programs:"
	@echo "  arrays"
	@echo "  strings"
	@echo "  string_exercises"

.PHONY: all clean run help
