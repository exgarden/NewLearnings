/*
 * loops.c - Understanding Loops in C
 * 
 * This program demonstrates:
 * - for loops
 * - while loops
 * - do-while loops
 * - Nested loops
 * - Loop control statements (break, continue)
 * - Common loop patterns
 * 
 * Compile: gcc loops.c -o loops
 * Run: ./loops
 */

#include <stdio.h>

int main() {
    int i, j;
    
    printf("=== FOR LOOPS ===\n\n");
    
    // Basic for loop
    printf("1. Basic for loop (1 to 5):\n");
    for (i = 1; i <= 5; i++) {
        printf("   Iteration %d\n", i);
    }
    
    // For loop counting backwards
    printf("\n2. For loop counting backwards:\n");
    for (i = 5; i >= 1; i--) {
        printf("   Countdown: %d\n", i);
    }
    
    // For loop with step size
    printf("\n3. For loop with step size (even numbers):\n");
    for (i = 2; i <= 10; i += 2) {
        printf("   Even number: %d\n", i);
    }
    
    printf("\n=== WHILE LOOPS ===\n\n");
    
    // Basic while loop
    printf("4. Basic while loop:\n");
    i = 1;
    while (i <= 5) {
        printf("   While iteration: %d\n", i);
        i++;
    }
    
    // While loop with user input
    printf("\n5. While loop with user input (enter 0 to stop):\n");
    int number, sum = 0;
    printf("Enter numbers (0 to stop): ");
    scanf("%d", &number);
    
    while (number != 0) {
        sum += number;
        printf("Enter another number (0 to stop): ");
        scanf("%d", &number);
    }
    printf("Sum of all numbers: %d\n", sum);
    
    printf("\n=== DO-WHILE LOOPS ===\n\n");
    
    // Basic do-while loop
    printf("6. Basic do-while loop:\n");
    i = 1;
    do {
        printf("   Do-while iteration: %d\n", i);
        i++;
    } while (i <= 3);
    
    // Do-while with menu
    printf("\n7. Do-while with menu:\n");
    int choice;
    do {
        printf("\nMenu:\n");
        printf("1. Print Hello\n");
        printf("2. Print World\n");
        printf("3. Exit\n");
        printf("Enter choice (1-3): ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Hello!\n");
                break;
            case 2:
                printf("World!\n");
                break;
            case 3:
                printf("Goodbye!\n");
                break;
            default:
                printf("Invalid choice!\n");
                break;
        }
    } while (choice != 3);
    
    printf("\n=== NESTED LOOPS ===\n\n");
    
    // Nested loops - multiplication table
    printf("8. Nested loops - Multiplication table (3x3):\n");
    for (i = 1; i <= 3; i++) {
        for (j = 1; j <= 3; j++) {
            printf("   %d x %d = %d\n", i, j, i * j);
        }
    }
    
    // Nested loops - pattern
    printf("\n9. Nested loops - Pattern:\n");
    for (i = 1; i <= 4; i++) {
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    
    printf("\n=== LOOP CONTROL STATEMENTS ===\n\n");
    
    // Break statement
    printf("10. Break statement (stop at 3):\n");
    for (i = 1; i <= 5; i++) {
        if (i == 3) {
            printf("   Breaking at %d\n", i);
            break;
        }
        printf("   Number: %d\n", i);
    }
    
    // Continue statement
    printf("\n11. Continue statement (skip even numbers):\n");
    for (i = 1; i <= 5; i++) {
        if (i % 2 == 0) {
            printf("   Skipping even number: %d\n", i);
            continue;
        }
        printf("   Odd number: %d\n", i);
    }
    
    printf("\n=== COMMON LOOP PATTERNS ===\n\n");
    
    // Sum of first n numbers
    printf("12. Sum of first 5 numbers:\n");
    int n = 5, total = 0;
    for (i = 1; i <= n; i++) {
        total += i;
    }
    printf("   1 + 2 + 3 + 4 + 5 = %d\n", total);
    
    // Factorial
    printf("\n13. Factorial of 5:\n");
    int factorial = 1;
    for (i = 1; i <= 5; i++) {
        factorial *= i;
    }
    printf("   5! = %d\n", factorial);
    
    // Finding maximum in array
    printf("\n14. Finding maximum in array:\n");
    int numbers[] = {3, 7, 2, 9, 1, 5};
    int max = numbers[0];
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    for (i = 1; i < size; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
        }
    }
    printf("   Maximum number: %d\n", max);
    
    return 0;
}

/*
 * LOOP COMPARISON:
 * 
 * FOR LOOP:
 * - Use when you know the number of iterations
 * - Initialization, condition, and increment in one place
 * - Most commonly used
 * 
 * WHILE LOOP:
 * - Use when condition is checked before first iteration
 * - Good for user input validation
 * - May not execute at all
 * 
 * DO-WHILE LOOP:
 * - Use when you need at least one iteration
 * - Good for menus and user interactions
 * - Always executes at least once
 * 
 * COMMON MISTAKES:
 * 1. Infinite loops (forgetting to increment counter)
 * 2. Off-by-one errors (using < instead of <=)
 * 3. Using = instead of == in conditions
 * 4. Forgetting break in switch inside loops
 * 
 * EXERCISES:
 * 1. Print all prime numbers between 1 and 100
 * 2. Create a program that finds the GCD of two numbers
 * 3. Write a program to reverse a number
 * 4. Create a program that checks if a number is palindrome
 * 5. Write a program to print Fibonacci series up to n terms
 * 6. Create a program that finds the sum of digits of a number
 */
