/*
 * switch_case.c - Decision Making with switch statements
 * 
 * This program demonstrates:
 * - Basic switch statements
 * - Multiple case labels
 * - Default case
 * - Break statements
 * - Switch with characters
 * - Switch with integers
 * 
 * Compile: gcc switch_case.c -o switch_case
 * Run: ./switch_case
 */

#include <stdio.h>

int main() {
    int choice, month, day;
    char grade;
    
    printf("=== SWITCH STATEMENTS DEMONSTRATION ===\n\n");
    
    // Basic switch with integers
    printf("1. Basic switch statement:\n");
    choice = 2;
    switch (choice) {
        case 1:
            printf("   Choice %d: You selected Option 1\n", choice);
            break;
        case 2:
            printf("   Choice %d: You selected Option 2\n", choice);
            break;
        case 3:
            printf("   Choice %d: You selected Option 3\n", choice);
            break;
        default:
            printf("   Choice %d: Invalid option\n", choice);
            break;
    }
    
    // Switch with characters
    printf("\n2. Switch with characters:\n");
    grade = 'B';
    switch (grade) {
        case 'A':
        case 'a':
            printf("   Grade %c: Excellent! (90-100)\n", grade);
            break;
        case 'B':
        case 'b':
            printf("   Grade %c: Good! (80-89)\n", grade);
            break;
        case 'C':
        case 'c':
            printf("   Grade %c: Average (70-79)\n", grade);
            break;
        case 'D':
        case 'd':
            printf("   Grade %c: Below Average (60-69)\n", grade);
            break;
        case 'F':
        case 'f':
            printf("   Grade %c: Fail (0-59)\n", grade);
            break;
        default:
            printf("   Grade %c: Invalid grade\n", grade);
            break;
    }
    
    // Switch for month names
    printf("\n3. Switch for month names:\n");
    month = 3;
    switch (month) {
        case 1:
            printf("   Month %d: January\n", month);
            break;
        case 2:
            printf("   Month %d: February\n", month);
            break;
        case 3:
            printf("   Month %d: March\n", month);
            break;
        case 4:
            printf("   Month %d: April\n", month);
            break;
        case 5:
            printf("   Month %d: May\n", month);
            break;
        case 6:
            printf("   Month %d: June\n", month);
            break;
        case 7:
            printf("   Month %d: July\n", month);
            break;
        case 8:
            printf("   Month %d: August\n", month);
            break;
        case 9:
            printf("   Month %d: September\n", month);
            break;
        case 10:
            printf("   Month %d: October\n", month);
            break;
        case 11:
            printf("   Month %d: November\n", month);
            break;
        case 12:
            printf("   Month %d: December\n", month);
            break;
        default:
            printf("   Month %d: Invalid month\n", month);
            break;
    }
    
    // Switch with multiple case labels (no break)
    printf("\n4. Switch with multiple case labels:\n");
    day = 3;
    switch (day) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            printf("   Day %d: Weekday\n", day);
            break;
        case 6:
        case 7:
            printf("   Day %d: Weekend\n", day);
            break;
        default:
            printf("   Day %d: Invalid day\n", day);
            break;
    }
    
    // Interactive menu example
    printf("\n5. Interactive menu:\n");
    printf("Choose an operation:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);
    
    int a = 10, b = 3;
    printf("Using numbers: %d and %d\n", a, b);
    
    switch (choice) {
        case 1:
            printf("Addition: %d + %d = %d\n", a, b, a + b);
            break;
        case 2:
            printf("Subtraction: %d - %d = %d\n", a, b, a - b);
            break;
        case 3:
            printf("Multiplication: %d * %d = %d\n", a, b, a * b);
            break;
        case 4:
            if (b != 0) {
                printf("Division: %d / %d = %.2f\n", a, b, (float)a / b);
            } else {
                printf("Division by zero is not allowed!\n");
            }
            break;
        default:
            printf("Invalid choice!\n");
            break;
    }
    
    return 0;
}

/*
 * IMPORTANT NOTES ABOUT SWITCH:
 * 
 * 1. Switch expression must be integer or character type
 * 2. Case labels must be constant expressions
 * 3. Break statements prevent "fall-through" to next case
 * 4. Default case is optional but recommended
 * 5. Switch is more efficient than long if-else chains
 * 
 * WHEN TO USE SWITCH vs IF-ELSE:
 * - Use switch for multiple discrete values
 * - Use if-else for ranges or complex conditions
 * 
 * EXERCISES:
 * 1. Create a program that converts numbers to words (1-10)
 * 2. Write a program to determine the season based on month
 * 3. Create a simple calculator using switch
 * 4. Write a program to find the number of days in a month
 * 5. Create a program that determines the type of triangle based on angles
 */
