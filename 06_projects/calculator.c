/*
 * calculator.c - Simple Calculator Program
 * 
 * This program demonstrates:
 * - User input handling
 * - Switch statements
 * - Function usage
 * - Error handling
 * - Menu-driven program structure
 * 
 * Compile: gcc calculator.c -o calculator
 * Run: ./calculator
 */

#include <stdio.h>
#include <stdlib.h>

// Function prototypes
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
double power(double base, int exponent);
int factorial(int n);
void display_menu(void);
void clear_screen(void);

int main() {
    int choice;
    double num1, num2, result;
    int int_num;
    
    printf("=== SIMPLE CALCULATOR ===\n\n");
    
    do {
        display_menu();
        printf("Enter your choice (1-7): ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1: // Addition
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = add(num1, num2);
                printf("Result: %.2f + %.2f = %.2f\n", num1, num2, result);
                break;
                
            case 2: // Subtraction
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = subtract(num1, num2);
                printf("Result: %.2f - %.2f = %.2f\n", num1, num2, result);
                break;
                
            case 3: // Multiplication
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                result = multiply(num1, num2);
                printf("Result: %.2f * %.2f = %.2f\n", num1, num2, result);
                break;
                
            case 4: // Division
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                if (num2 != 0) {
                    result = divide(num1, num2);
                    printf("Result: %.2f / %.2f = %.2f\n", num1, num2, result);
                } else {
                    printf("Error: Division by zero!\n");
                }
                break;
                
            case 5: // Power
                printf("Enter base and exponent: ");
                scanf("%lf %d", &num1, &int_num);
                result = power(num1, int_num);
                printf("Result: %.2f^%d = %.2f\n", num1, int_num, result);
                break;
                
            case 6: // Factorial
                printf("Enter a positive integer: ");
                scanf("%d", &int_num);
                if (int_num >= 0) {
                    result = factorial(int_num);
                    printf("Result: %d! = %.0f\n", int_num, result);
                } else {
                    printf("Error: Factorial is not defined for negative numbers!\n");
                }
                break;
                
            case 7: // Exit
                printf("Thank you for using the calculator!\n");
                break;
                
            default:
                printf("Invalid choice! Please try again.\n");
                break;
        }
        
        if (choice != 7) {
            printf("\nPress Enter to continue...");
            getchar(); // Consume the newline
            getchar(); // Wait for user input
            clear_screen();
        }
        
    } while (choice != 7);
    
    return 0;
}

// Function implementations
double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

double power(double base, int exponent) {
    double result = 1.0;
    int i;
    
    if (exponent < 0) {
        // Handle negative exponents
        for (i = 0; i < -exponent; i++) {
            result *= base;
        }
        return 1.0 / result;
    } else {
        for (i = 0; i < exponent; i++) {
            result *= base;
        }
        return result;
    }
}

int factorial(int n) {
    if (n <= 1) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

void display_menu(void) {
    printf("=== CALCULATOR MENU ===\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Power\n");
    printf("6. Factorial\n");
    printf("7. Exit\n");
    printf("========================\n");
}

void clear_screen(void) {
    // Simple screen clearing (works on most systems)
    printf("\033[2J\033[H");  // ANSI escape sequence
    // Alternative: system("clear"); // Unix/Linux
    // Alternative: system("cls");  // Windows
}
