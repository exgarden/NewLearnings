# Makefile for 06_projects directory
# Compiles all C programs in this directory

CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -g
TARGETS = calculator student_management number_guessing_game file_manager

# Default target - compile all programs
all: $(TARGETS)

# Individual program targets
calculator: calculator.c
	$(CC) $(CFLAGS) -o calculator calculator.c

student_management: student_management.c
	$(CC) $(CFLAGS) -o student_management student_management.c

number_guessing_game: number_guessing_game.c
	$(CC) $(CFLAGS) -o number_guessing_game number_guessing_game.c

file_manager: file_manager.c
	$(CC) $(CFLAGS) -o file_manager file_manager.c

# Clean up compiled files
clean:
	rm -f $(TARGETS)

# Run all programs
run: all
	@echo "=== Running calculator ==="
	./calculator
	@echo "\n=== Running student_management ==="
	./student_management
	@echo "\n=== Running number_guessing_game ==="
	./number_guessing_game
	@echo "\n=== Running file_manager ==="
	./file_manager

# Help target
help:
	@echo "Available targets:"
	@echo "  all     - Compile all programs"
	@echo "  clean   - Remove compiled files"
	@echo "  run     - Compile and run all programs"
	@echo "  help    - Show this help message"
	@echo ""
	@echo "Individual programs:"
	@echo "  calculator"
	@echo "  student_management"
	@echo "  number_guessing_game"
	@echo "  file_manager"

.PHONY: all clean run help
