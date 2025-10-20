/*
 * functions.c - Understanding Functions in C
 * 
 * This program demonstrates:
 * - Function declaration and definition
 * - Function parameters and return values
 * - Function prototypes
 * - Local and global variables
 * - Recursive functions
 * - Function overloading concepts
 * 
 * Compile: gcc functions.c -o functions
 * Run: ./functions
 */

#include <stdio.h>

// Function prototypes (declarations)
int add(int a, int b);
float divide(float a, float b);
void print_hello(void);
void print_number(int num);
int factorial(int n);
int fibonacci(int n);
void swap(int *a, int *b);
int find_max(int arr[], int size);
void increment_global(void);

// Global variable
int global_counter = 0;

int main() {
    int result;
    float quotient;
    int numbers[] = {3, 7, 2, 9, 1, 5};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    printf("=== FUNCTIONS DEMONSTRATION ===\n\n");
    
    // 1. Basic function calls
    printf("1. Basic function calls:\n");
    result = add(10, 20);
    printf("   add(10, 20) = %d\n", result);
    
    quotient = divide(15.0, 3.0);
    printf("   divide(15.0, 3.0) = %.2f\n", quotient);
    
    // 2. Void functions
    printf("\n2. Void functions:\n");
    print_hello();
    print_number(42);
    
    // 3. Functions with arrays
    printf("\n3. Functions with arrays:\n");
    printf("   Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    
    int max_value = find_max(numbers, size);
    printf("   Maximum value: %d\n", max_value);
    
    // 4. Functions with pointers
    printf("\n4. Functions with pointers:\n");
    int x = 10, y = 20;
    printf("   Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("   After swap: x = %d, y = %d\n", x, y);
    
    // 5. Recursive functions
    printf("\n5. Recursive functions:\n");
    int n = 5;
    printf("   Factorial of %d: %d\n", n, factorial(n));
    printf("   Fibonacci sequence up to %d terms:\n", n);
    for (int i = 0; i < n; i++) {
        printf("   F(%d) = %d\n", i, fibonacci(i));
    }
    
    // 6. Global variable usage
    printf("\n6. Global variable usage:\n");
    printf("   Initial global_counter: %d\n", global_counter);
    increment_global();
    increment_global();
    printf("   After calling increment_global twice: %d\n", global_counter);
    
    return 0;
}

// Function definitions

// Function that returns an integer
int add(int a, int b) {
    return a + b;
}

// Function that returns a float
float divide(float a, float b) {
    if (b != 0) {
        return a / b;
    } else {
        printf("Error: Division by zero!\n");
        return 0;
    }
}

// Void function with no parameters
void print_hello(void) {
    printf("   Hello from a function!\n");
}

// Void function with parameters
void print_number(int num) {
    printf("   The number is: %d\n", num);
}

// Recursive function - factorial
int factorial(int n) {
    if (n <= 1) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

// Recursive function - fibonacci
int fibonacci(int n) {
    if (n <= 1) {
        return n;
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

// Function that modifies variables through pointers
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function that works with arrays
int find_max(int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

// Function that modifies global variable
void increment_global(void) {
    global_counter++;
}

/*
 * FUNCTION CONCEPTS:
 * 
 * 1. FUNCTION PROTOTYPE:
 *    - Declares the function signature before main()
 *    - Allows functions to be called before they are defined
 *    - Includes return type, function name, and parameter types
 * 
 * 2. FUNCTION DEFINITION:
 *    - Contains the actual implementation of the function
 *    - Must match the prototype exactly
 * 
 * 3. PARAMETER PASSING:
 *    - Pass by value: copies the value (default for basic types)
 *    - Pass by reference: passes the address (using pointers)
 * 
 * 4. RETURN VALUES:
 *    - Functions can return values using 'return' statement
 *    - Void functions don't return anything
 *    - Only one value can be returned directly
 * 
 * 5. SCOPE:
 *    - Local variables: only accessible within the function
 *    - Global variables: accessible from anywhere in the program
 * 
 * EXERCISES:
 * 1. Write a function to check if a number is prime
 * 2. Create a function to reverse a string
 * 3. Write a function to calculate the power of a number
 * 4. Create a function to find the GCD of two numbers
 * 5. Write a function to sort an array of integers
 * 6. Create a function to count vowels in a string
 * 7. Write a function to convert decimal to binary
 */
