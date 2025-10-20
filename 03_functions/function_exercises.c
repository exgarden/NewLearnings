/*
 * function_exercises.c - Practice Exercises for Functions
 * 
 * This file contains several function exercises to practice:
 * - Function design and implementation
 * - Parameter passing
 * - Return values
 * - Problem solving with functions
 * 
 * Compile: gcc function_exercises.c -o function_exercises
 * Run: ./function_exercises
 */

#include <stdio.h>
#include <math.h>
#include <string.h>

// Function prototypes
int is_prime(int n);
int power(int base, int exponent);
int gcd(int a, int b);
void reverse_string(char str[]);
int count_vowels(char str[]);
void bubble_sort(int arr[], int size);
void decimal_to_binary(int n);
int factorial_iterative(int n);
float celsius_to_fahrenheit(float celsius);
int is_palindrome(char str[]);

int main() {
    printf("=== FUNCTION EXERCISES ===\n\n");
    
    // Exercise 1: Prime number checker
    printf("1. Prime number checker:\n");
    int test_numbers[] = {2, 3, 4, 17, 25, 29};
    int test_size = sizeof(test_numbers) / sizeof(test_numbers[0]);
    
    for (int i = 0; i < test_size; i++) {
        printf("   %d is %s\n", test_numbers[i], 
               is_prime(test_numbers[i]) ? "prime" : "not prime");
    }
    
    // Exercise 2: Power function
    printf("\n2. Power function:\n");
    printf("   2^3 = %d\n", power(2, 3));
    printf("   5^4 = %d\n", power(5, 4));
    printf("   10^2 = %d\n", power(10, 2));
    
    // Exercise 3: GCD function
    printf("\n3. GCD (Greatest Common Divisor):\n");
    printf("   GCD(48, 18) = %d\n", gcd(48, 18));
    printf("   GCD(100, 25) = %d\n", gcd(100, 25));
    printf("   GCD(17, 13) = %d\n", gcd(17, 13));
    
    // Exercise 4: String reversal
    printf("\n4. String reversal:\n");
    char test_string[] = "Hello World";
    printf("   Original: %s\n", test_string);
    reverse_string(test_string);
    printf("   Reversed: %s\n", test_string);
    
    // Exercise 5: Vowel counter
    printf("\n5. Vowel counter:\n");
    char text[] = "Programming is fun";
    printf("   Text: %s\n", text);
    printf("   Number of vowels: %d\n", count_vowels(text));
    
    // Exercise 6: Array sorting
    printf("\n6. Array sorting:\n");
    int numbers[] = {64, 34, 25, 12, 22, 11, 90};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    
    printf("   Original array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    
    bubble_sort(numbers, size);
    
    printf("   Sorted array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    
    // Exercise 7: Decimal to binary
    printf("\n7. Decimal to binary:\n");
    int decimal = 10;
    printf("   %d in binary: ", decimal);
    decimal_to_binary(decimal);
    printf("\n");
    
    // Exercise 8: Temperature conversion
    printf("\n8. Temperature conversion:\n");
    float celsius = 25.0;
    printf("   %.1f°C = %.1f°F\n", celsius, celsius_to_fahrenheit(celsius));
    
    // Exercise 9: Palindrome checker
    printf("\n9. Palindrome checker:\n");
    char palindromes[][20] = {"racecar", "hello", "level", "world"};
    int pal_count = 4;
    
    for (int i = 0; i < pal_count; i++) {
        printf("   '%s' is %s\n", palindromes[i], 
               is_palindrome(palindromes[i]) ? "a palindrome" : "not a palindrome");
    }
    
    return 0;
}

// Exercise 1: Check if a number is prime
int is_prime(int n) {
    if (n <= 1) return 0;
    if (n <= 3) return 1;
    if (n % 2 == 0 || n % 3 == 0) return 0;
    
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return 0;
        }
    }
    return 1;
}

// Exercise 2: Calculate power of a number
int power(int base, int exponent) {
    int result = 1;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}

// Exercise 3: Find GCD using Euclidean algorithm
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Exercise 4: Reverse a string
void reverse_string(char str[]) {
    int length = strlen(str);
    for (int i = 0; i < length / 2; i++) {
        char temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }
}

// Exercise 5: Count vowels in a string
int count_vowels(char str[]) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            count++;
        }
    }
    return count;
}

// Exercise 6: Bubble sort algorithm
void bubble_sort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap elements
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Exercise 7: Convert decimal to binary
void decimal_to_binary(int n) {
    if (n == 0) {
        printf("0");
        return;
    }
    
    // Find the highest power of 2
    int temp = n;
    int power = 0;
    while (temp > 1) {
        temp /= 2;
        power++;
    }
    
    // Print binary representation
    for (int i = power; i >= 0; i--) {
        if (n & (1 << i)) {
            printf("1");
        } else {
            printf("0");
        }
    }
}

// Exercise 8: Convert Celsius to Fahrenheit
float celsius_to_fahrenheit(float celsius) {
    return (celsius * 9.0 / 5.0) + 32.0;
}

// Exercise 9: Check if string is palindrome
int is_palindrome(char str[]) {
    int length = strlen(str);
    for (int i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            return 0;
        }
    }
    return 1;
}

/*
 * ADDITIONAL EXERCISES TO TRY:
 * 
 * 1. Write a function to find the factorial of a number (iterative version)
 * 2. Create a function to check if a year is leap year
 * 3. Write a function to find the sum of digits of a number
 * 4. Create a function to convert binary to decimal
 * 5. Write a function to find the second largest number in an array
 * 6. Create a function to remove duplicates from an array
 * 7. Write a function to check if two strings are anagrams
 * 8. Create a function to find the longest word in a sentence
 * 9. Write a function to calculate compound interest
 * 10. Create a function to generate random numbers in a range
 */
