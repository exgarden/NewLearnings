/*
 * variables_and_types.c - Understanding Variables and Data Types
 * 
 * This program demonstrates:
 * - Variable declaration and initialization
 * - Different data types in C
 * - Format specifiers for printf
 * - Basic arithmetic operations
 * 
 * Compile: gcc variables_and_types.c -o variables_and_types
 * Run: ./variables_and_types
 */

#include <stdio.h>

int main() {
    // Integer types
    int age = 25;                    // 4 bytes, range: -2,147,483,648 to 2,147,483,647
    short small_number = 100;        // 2 bytes, range: -32,768 to 32,767
    long big_number = 1000000L;      // 8 bytes (on 64-bit systems)
    unsigned int positive_only = 50; // Only positive numbers
    
    // Floating point types
    float price = 19.99f;            // 4 bytes, 6-7 decimal digits
    double precise_value = 3.14159265359; // 8 bytes, 15-16 decimal digits
    
    // Character type
    char grade = 'A';                // 1 byte, single character
    char name[] = "John";            // String (array of characters)
    
    // Boolean (C99 and later)
    _Bool is_student = 1;            // 1 = true, 0 = false
    
    // Displaying variables using format specifiers
    printf("=== VARIABLES AND DATA TYPES ===\n\n");
    
    printf("Integer types:\n");
    printf("Age: %d\n", age);                    // %d for int
    printf("Small number: %hd\n", small_number); // %hd for short
    printf("Big number: %ld\n", big_number);     // %ld for long
    printf("Positive only: %u\n", positive_only); // %u for unsigned
    
    printf("\nFloating point types:\n");
    printf("Price: %.2f\n", price);              // %.2f for float with 2 decimals
    printf("Precise value: %.10lf\n", precise_value); // %.10lf for double with 10 decimals
    
    printf("\nCharacter types:\n");
    printf("Grade: %c\n", grade);                // %c for char
    printf("Name: %s\n", name);                  // %s for string
    
    printf("\nBoolean:\n");
    printf("Is student: %d\n", is_student);      // %d for boolean (shows 1 or 0)
    
    // Basic arithmetic
    printf("\n=== BASIC ARITHMETIC ===\n");
    int a = 10, b = 3;
    printf("a = %d, b = %d\n", a, b);
    printf("Addition: %d + %d = %d\n", a, b, a + b);
    printf("Subtraction: %d - %d = %d\n", a, b, a - b);
    printf("Multiplication: %d * %d = %d\n", a, b, a * b);
    printf("Division: %d / %d = %d\n", a, b, a / b);        // Integer division
    printf("Modulus: %d %% %d = %d\n", a, b, a % b);        // Remainder
    
    // Floating point arithmetic
    float x = 10.0, y = 3.0;
    printf("\nFloating point division: %.2f / %.2f = %.2f\n", x, y, x / y);
    
    return 0;
}

/*
 * FORMAT SPECIFIERS REFERENCE:
 * %d  - int
 * %hd - short
 * %ld - long
 * %u  - unsigned int
 * %f  - float
 * %lf - double
 * %c  - char
 * %s  - string
 * %p  - pointer
 * %%  - literal % character
 * 
 * EXERCISES:
 * 1. Declare variables for your personal information (name, age, height, etc.)
 * 2. Calculate the area of a circle (area = π * radius²)
 * 3. Convert temperature from Celsius to Fahrenheit (F = C * 9/5 + 32)
 * 4. Try declaring variables without initializing them and see what values they contain
 * 5. Experiment with different format specifiers and see how output changes
 */
