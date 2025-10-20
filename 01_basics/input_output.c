/*
 * input_output.c - Getting Input from User
 * 
 * This program demonstrates:
 * - Using scanf to get input from user
 * - Different format specifiers for input
 * - Handling different data types
 * - Basic input validation
 * 
 * Compile: gcc input_output.c -o input_output
 * Run: ./input_output
 */

#include <stdio.h>

int main() {
    // Variables to store user input
    int age;
    float height;
    char name[50];
    char grade;
    
    printf("=== USER INPUT DEMONSTRATION ===\n\n");
    
    // Getting string input
    printf("Enter your name: ");
    scanf("%s", name);  // Note: scanf with %s stops at whitespace
    
    // Getting integer input
    printf("Enter your age: ");
    scanf("%d", &age);  // Note the & (address-of operator) for non-string variables
    
    // Getting float input
    printf("Enter your height (in meters): ");
    scanf("%f", &height);
    
    // Getting character input
    printf("Enter your grade (A, B, C, etc.): ");
    scanf(" %c", &grade);  // Space before %c to consume any leftover newline
    
    // Displaying the collected information
    printf("\n=== YOUR INFORMATION ===\n");
    printf("Name: %s\n", name);
    printf("Age: %d years old\n", age);
    printf("Height: %.2f meters\n", height);
    printf("Grade: %c\n", grade);
    
    // Simple calculations with user input
    printf("\n=== CALCULATIONS ===\n");
    printf("You will be %d years old in 10 years\n", age + 10);
    printf("Your height in centimeters: %.1f cm\n", height * 100);
    
    // Getting multiple values at once
    printf("\n=== MULTIPLE INPUT EXAMPLE ===\n");
    int num1, num2;
    printf("Enter two numbers (separated by space): ");
    scanf("%d %d", &num1, &num2);
    printf("Sum: %d + %d = %d\n", num1, num2, num1 + num2);
    printf("Product: %d * %d = %d\n", num1, num2, num1 * num2);
    
    return 0;
}

/*
 * IMPORTANT NOTES ABOUT scanf:
 * 
 * 1. Use & before variable names (except for strings/arrays)
 * 2. %s stops reading at whitespace - use fgets() for full lines
 * 3. scanf can be tricky with characters - use space before %c
 * 4. Always check return value of scanf for error handling
 * 
 * BETTER ALTERNATIVES:
 * - fgets() for string input (safer than scanf)
 * - getchar() for single character input
 * 
 * EXERCISES:
 * 1. Create a program that calculates BMI (weight / height²)
 * 2. Ask user for radius and calculate circle area and circumference
 * 3. Create a simple calculator that asks for two numbers and operation
 * 4. Try getting a full name with spaces (hint: use fgets)
 * 5. Add input validation to check if age is positive
 */
