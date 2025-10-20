# Main Makefile for C Learning Project
# Compiles all programs in all directories

CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -g -lm

# Directories
DIRS = 01_basics 02_control_flow 03_functions 04_arrays_strings 05_pointers 06_projects

# Default target - compile all programs
all:
	@echo "=== Compiling All C Programs ==="
	@for dir in $(DIRS); do \
		echo "Compiling $$dir..."; \
		$(MAKE) -C $$dir all; \
	done
	@echo "=== All programs compiled successfully! ==="

# Clean all compiled files
clean:
	@echo "=== Cleaning All Compiled Files ==="
	@for dir in $(DIRS); do \
		echo "Cleaning $$dir..."; \
		$(MAKE) -C $$dir clean; \
	done
	@echo "=== All files cleaned! ==="

# Run all programs
run:
	@echo "=== Running All Programs ==="
	@for dir in $(DIRS); do \
		echo "Running programs in $$dir..."; \
		$(MAKE) -C $$dir run; \
	done

# Compile and run specific directory
run-basics:
	@echo "=== Running Basics Programs ==="
	$(MAKE) -C 01_basics run

run-control:
	@echo "=== Running Control Flow Programs ==="
	$(MAKE) -C 02_control_flow run

run-functions:
	@echo "=== Running Functions Programs ==="
	$(MAKE) -C 03_functions run

run-arrays:
	@echo "=== Running Arrays & Strings Programs ==="
	$(MAKE) -C 04_arrays_strings run

run-pointers:
	@echo "=== Running Pointers Programs ==="
	$(MAKE) -C 05_pointers run

run-projects:
	@echo "=== Running Projects ==="
	$(MAKE) -C 06_projects run

# Help target
help:
	@echo "=== C Learning Project Makefile ==="
	@echo ""
	@echo "Available targets:"
	@echo "  all         - Compile all programs in all directories"
	@echo "  clean       - Remove all compiled files"
	@echo "  run         - Compile and run all programs"
	@echo "  run-basics  - Run programs from 01_basics directory"
	@echo "  run-control - Run programs from 02_control_flow directory"
	@echo "  run-functions - Run programs from 03_functions directory"
	@echo "  run-arrays  - Run programs from 04_arrays_strings directory"
	@echo "  run-pointers - Run programs from 05_pointers directory"
	@echo "  run-projects - Run programs from 06_projects directory"
	@echo "  help        - Show this help message"
	@echo ""
	@echo "Learning Path:"
	@echo "  1. Start with: make run-basics"
	@echo "  2. Then: make run-control"
	@echo "  3. Then: make run-functions"
	@echo "  4. Then: make run-arrays"
	@echo "  5. Then: make run-pointers"
	@echo "  6. Finally: make run-projects"
	@echo ""
	@echo "Individual directory commands:"
	@echo "  cd 01_basics && make help"
	@echo "  cd 02_control_flow && make help"
	@echo "  cd 03_functions && make help"
	@echo "  cd 04_arrays_strings && make help"
	@echo "  cd 05_pointers && make help"
	@echo "  cd 06_projects && make help"

.PHONY: all clean run run-basics run-control run-functions run-arrays run-pointers run-projects help
