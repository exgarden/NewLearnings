/*
 * pointer_exercises.c - Practice Exercises for Pointers
 * 
 * This file contains several pointer exercises to practice:
 * - Pointer manipulation
 * - Dynamic memory allocation
 * - Pointer-based algorithms
 * - Problem solving with pointers
 * 
 * Compile: gcc pointer_exercises.c -o pointer_exercises
 * Run: ./pointer_exercises
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function prototypes
void swap_integers(int *a, int *b);
void reverse_array(int *arr, int size);
int find_largest_element(int *arr, int size);
char* concatenate_strings(const char *str1, const char *str2);
int string_length(const char *str);
void copy_string(char *dest, const char *src);
int compare_strings(const char *str1, const char *str2);
int* create_dynamic_array(int size);
void resize_dynamic_array(int **arr, int old_size, int new_size);
void print_array(int *arr, int size);

int main() {
    printf("=== POINTER EXERCISES ===\n\n");
    
    // Exercise 1: Swap integers using pointers
    printf("1. Swap integers using pointers:\n");
    int x = 10, y = 20;
    printf("   Before swap: x = %d, y = %d\n", x, y);
    swap_integers(&x, &y);
    printf("   After swap: x = %d, y = %d\n", x, y);
    
    // Exercise 2: Reverse array using pointers
    printf("\n2. Reverse array using pointers:\n");
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    printf("   Original array: ");
    print_array(arr, size);
    
    reverse_array(arr, size);
    printf("   Reversed array: ");
    print_array(arr, size);
    
    // Exercise 3: Find largest element using pointers
    printf("\n3. Find largest element using pointers:\n");
    int test_arr[] = {3, 7, 2, 9, 1, 5};
    int test_size = sizeof(test_arr) / sizeof(test_arr[0]);
    
    printf("   Array: ");
    print_array(test_arr, test_size);
    
    int largest = find_largest_element(test_arr, test_size);
    printf("   Largest element: %d\n", largest);
    
    // Exercise 4: String concatenation using pointers
    printf("\n4. String concatenation using pointers:\n");
    char *str1 = "Hello";
    char *str2 = " World!";
    
    char *result = concatenate_strings(str1, str2);
    if (result != NULL) {
        printf("   Concatenated string: %s\n", result);
        free(result);  // Don't forget to free!
    }
    
    // Exercise 5: String length using pointers
    printf("\n5. String length using pointers:\n");
    char test_string[] = "Programming";
    printf("   String: '%s'\n", test_string);
    printf("   Length: %d\n", string_length(test_string));
    
    // Exercise 6: String copy using pointers
    printf("\n6. String copy using pointers:\n");
    char source[] = "Hello World";
    char destination[50];
    
    copy_string(destination, source);
    printf("   Source: '%s'\n", source);
    printf("   Destination: '%s'\n", destination);
    
    // Exercise 7: String comparison using pointers
    printf("\n7. String comparison using pointers:\n");
    char str_a[] = "hello";
    char str_b[] = "world";
    char str_c[] = "hello";
    
    printf("   Comparing '%s' and '%s': %d\n", str_a, str_b, compare_strings(str_a, str_b));
    printf("   Comparing '%s' and '%s': %d\n", str_a, str_c, compare_strings(str_a, str_c));
    
    // Exercise 8: Dynamic array operations
    printf("\n8. Dynamic array operations:\n");
    
    int *dynamic_arr = create_dynamic_array(5);
    if (dynamic_arr != NULL) {
        // Initialize array
        for (int i = 0; i < 5; i++) {
            dynamic_arr[i] = (i + 1) * 10;
        }
        
        printf("   Original dynamic array: ");
        print_array(dynamic_arr, 5);
        
        // Resize array
        resize_dynamic_array(&dynamic_arr, 5, 8);
        if (dynamic_arr != NULL) {
            // Initialize new elements
            for (int i = 5; i < 8; i++) {
                dynamic_arr[i] = (i + 1) * 10;
            }
            
            printf("   Resized dynamic array: ");
            print_array(dynamic_arr, 8);
            
            free(dynamic_arr);
            printf("   Dynamic array freed\n");
        }
    }
    
    return 0;
}

// Exercise 1: Swap integers using pointers
void swap_integers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Exercise 2: Reverse array using pointers
void reverse_array(int *arr, int size) {
    int *start = arr;
    int *end = arr + size - 1;
    
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

// Exercise 3: Find largest element using pointers
int find_largest_element(int *arr, int size) {
    int largest = *arr;
    
    for (int i = 1; i < size; i++) {
        if (*(arr + i) > largest) {
            largest = *(arr + i);
        }
    }
    
    return largest;
}

// Exercise 4: Concatenate strings using pointers
char* concatenate_strings(const char *str1, const char *str2) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    
    char *result = (char*)malloc((len1 + len2 + 1) * sizeof(char));
    if (result == NULL) {
        return NULL;
    }
    
    strcpy(result, str1);
    strcat(result, str2);
    
    return result;
}

// Exercise 5: String length using pointers
int string_length(const char *str) {
    int length = 0;
    while (*str != '\0') {
        length++;
        str++;
    }
    return length;
}

// Exercise 6: String copy using pointers
void copy_string(char *dest, const char *src) {
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}

// Exercise 7: String comparison using pointers
int compare_strings(const char *str1, const char *str2) {
    while (*str1 && *str2) {
        if (*str1 < *str2) return -1;
        if (*str1 > *str2) return 1;
        str1++;
        str2++;
    }
    
    if (*str1 == '\0' && *str2 == '\0') return 0;
    if (*str1 == '\0') return -1;
    return 1;
}

// Exercise 8: Create dynamic array
int* create_dynamic_array(int size) {
    int *arr = (int*)malloc(size * sizeof(int));
    if (arr == NULL) {
        printf("   Memory allocation failed!\n");
        return NULL;
    }
    return arr;
}

// Exercise 8: Resize dynamic array
void resize_dynamic_array(int **arr, int old_size, int new_size) {
    int *new_arr = (int*)realloc(*arr, new_size * sizeof(int));
    if (new_arr == NULL) {
        printf("   Memory reallocation failed!\n");
        return;
    }
    *arr = new_arr;
}

// Helper function to print array
void print_array(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

/*
 * ADDITIONAL EXERCISES TO TRY:
 * 
 * 1. Implement a function to find the second largest element in an array
 * 2. Write a function to remove duplicates from an array using pointers
 * 3. Create a function to merge two sorted arrays using pointers
 * 4. Implement a function to find the intersection of two arrays
 * 5. Write a function to rotate an array by k positions using pointers
 * 6. Create a function to implement binary search using pointers
 * 7. Write a function to reverse words in a string using pointers
 * 8. Implement a function to check if a string is palindrome using pointers
 * 9. Create a function to count frequency of each character in a string
 * 10. Write a function to implement a simple linked list using pointers
 * 
 * MEMORY MANAGEMENT TIPS:
 * 
 * 1. Always check for NULL after malloc/calloc/realloc
 * 2. Free memory in reverse order of allocation
 * 3. Set pointers to NULL after freeing
 * 4. Use valgrind to detect memory leaks
 * 5. Be careful with pointer arithmetic
 * 6. Don't dereference uninitialized pointers
 * 7. Don't use freed memory
 * 8. Don't free the same memory twice
 */
