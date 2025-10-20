/*
 * if_else.c - Decision Making with if-else statements
 * 
 * This program demonstrates:
 * - Basic if statements
 * - if-else statements
 * - if-else if-else chains
 * - Nested if statements
 * - Logical operators in conditions
 * 
 * Compile: gcc if_else.c -o if_else
 * Run: ./if_else
 */

#include <stdio.h>

int main() {
    int age, score;
    float temperature;
    
    printf("=== IF-ELSE STATEMENTS DEMONSTRATION ===\n\n");
    
    // Basic if statement
    printf("1. Basic if statement:\n");
    age = 20;
    if (age >= 18) {
        printf("   Age %d: You are an adult!\n", age);
    }
    
    // if-else statement
    printf("\n2. if-else statement:\n");
    age = 16;
    if (age >= 18) {
        printf("   Age %d: You can vote!\n", age);
    } else {
        printf("   Age %d: You cannot vote yet.\n", age);
    }
    
    // if-else if-else chain
    printf("\n3. if-else if-else chain:\n");
    score = 85;
    if (score >= 90) {
        printf("   Score %d: Grade A\n", score);
    } else if (score >= 80) {
        printf("   Score %d: Grade B\n", score);
    } else if (score >= 70) {
        printf("   Score %d: Grade C\n", score);
    } else if (score >= 60) {
        printf("   Score %d: Grade D\n", score);
    } else {
        printf("   Score %d: Grade F\n", score);
    }
    
    // Logical operators in conditions
    printf("\n4. Logical operators:\n");
    age = 25;
    score = 85;
    
    if (age >= 18 && score >= 80) {
        printf("   Age %d, Score %d: You qualify for the scholarship!\n", age, score);
    } else if (age >= 18 || score >= 80) {
        printf("   Age %d, Score %d: You partially qualify.\n", age, score);
    } else {
        printf("   Age %d, Score %d: You don't qualify.\n", age, score);
    }
    
    // Nested if statements
    printf("\n5. Nested if statements:\n");
    temperature = 25.5;
    if (temperature > 0) {
        if (temperature < 10) {
            printf("   Temperature %.1f°C: Cold weather\n", temperature);
        } else if (temperature < 25) {
            printf("   Temperature %.1f°C: Mild weather\n", temperature);
        } else {
            printf("   Temperature %.1f°C: Warm weather\n", temperature);
        }
    } else {
        printf("   Temperature %.1f°C: Freezing weather\n", temperature);
    }
    
    // Interactive example
    printf("\n6. Interactive example:\n");
    printf("Enter your age: ");
    scanf("%d", &age);
    
    if (age < 0) {
        printf("Invalid age!\n");
    } else if (age < 13) {
        printf("You are a child.\n");
    } else if (age < 20) {
        printf("You are a teenager.\n");
    } else if (age < 60) {
        printf("You are an adult.\n");
    } else {
        printf("You are a senior citizen.\n");
    }
    
    return 0;
}

/*
 * COMMON MISTAKES TO AVOID:
 * 
 * 1. Using = instead of == for comparison:
 *    Wrong: if (age = 18)  // This assigns 18 to age
 *    Right: if (age == 18) // This compares age with 18
 * 
 * 2. Missing braces for multiple statements:
 *    Wrong: if (age >= 18)
 *              printf("Adult\n");
 *              printf("Can vote\n");  // This always executes!
 * 
 * 3. Semicolon after if condition:
 *    Wrong: if (age >= 18);  // Empty statement, always true
 * 
 * EXERCISES:
 * 1. Create a program that determines if a year is leap year
 * 2. Write a program to find the largest of three numbers
 * 3. Create a simple calculator that performs basic operations
 * 4. Write a program to check if a triangle is valid (sum of any two sides > third side)
 * 5. Create a program that determines the day of the week based on a number (1-7)
 */
