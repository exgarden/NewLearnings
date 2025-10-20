/*
 * pointers.c - Understanding Pointers in C
 * 
 * This program demonstrates:
 * - Pointer declaration and initialization
 * - Pointer arithmetic
 * - Pointers and arrays
 * - Pointers and functions
 * - Pointer to pointer
 * - Dynamic memory allocation
 * 
 * Compile: gcc pointers.c -o pointers
 * Run: ./pointers
 */

#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("=== POINTERS DEMONSTRATION ===\n\n");
    
    // 1. Basic pointer concepts
    printf("1. Basic pointer concepts:\n");
    
    int num = 42;
    int *ptr = &num;  // ptr points to the address of num
    
    printf("   Value of num: %d\n", num);
    printf("   Address of num: %p\n", &num);
    printf("   Value of ptr: %p\n", ptr);
    printf("   Value pointed by ptr: %d\n", *ptr);
    printf("   Address of ptr: %p\n", &ptr);
    
    // 2. Pointer arithmetic
    printf("\n2. Pointer arithmetic:\n");
    
    int arr[] = {10, 20, 30, 40, 50};
    int *arr_ptr = arr;  // Points to first element
    
    printf("   Array elements using pointer arithmetic:\n");
    for (int i = 0; i < 5; i++) {
        printf("   arr[%d] = %d (address: %p)\n", i, *(arr_ptr + i), arr_ptr + i);
    }
    
    printf("\n   Array elements using array notation:\n");
    for (int i = 0; i < 5; i++) {
        printf("   arr[%d] = %d (address: %p)\n", i, arr[i], &arr[i]);
    }
    
    // 3. Pointers and arrays
    printf("\n3. Pointers and arrays:\n");
    
    int *ptr1 = arr;
    int *ptr2 = &arr[2];
    
    printf("   ptr1 points to: %d\n", *ptr1);
    printf("   ptr2 points to: %d\n", *ptr2);
    printf("   Difference (ptr2 - ptr1): %ld\n", ptr2 - ptr1);
    printf("   Distance: %ld elements\n", ptr2 - ptr1);
    
    // 4. Modifying values through pointers
    printf("\n4. Modifying values through pointers:\n");
    
    int x = 10, y = 20;
    printf("   Before: x = %d, y = %d\n", x, y);
    
    int *px = &x;
    int *py = &y;
    
    *px = 100;  // Modify x through pointer
    *py = 200;  // Modify y through pointer
    
    printf("   After: x = %d, y = %d\n", x, y);
    
    // 5. Pointer to pointer
    printf("\n5. Pointer to pointer:\n");
    
    int value = 42;
    int *ptr_to_int = &value;
    int **ptr_to_ptr = &ptr_to_int;
    
    printf("   value: %d\n", value);
    printf("   *ptr_to_int: %d\n", *ptr_to_int);
    printf("   **ptr_to_ptr: %d\n", **ptr_to_ptr);
    printf("   Address of value: %p\n", &value);
    printf("   Address of ptr_to_int: %p\n", &ptr_to_int);
    printf("   Address of ptr_to_ptr: %p\n", &ptr_to_ptr);
    
    // 6. Dynamic memory allocation
    printf("\n6. Dynamic memory allocation:\n");
    
    // Allocate memory for an integer
    int *dynamic_int = (int*)malloc(sizeof(int));
    if (dynamic_int != NULL) {
        *dynamic_int = 99;
        printf("   Dynamic integer: %d\n", *dynamic_int);
        free(dynamic_int);  // Free the memory
    }
    
    // Allocate memory for an array
    int size = 5;
    int *dynamic_array = (int*)malloc(size * sizeof(int));
    if (dynamic_array != NULL) {
        printf("   Dynamic array elements: ");
        for (int i = 0; i < size; i++) {
            dynamic_array[i] = (i + 1) * 10;
            printf("%d ", dynamic_array[i]);
        }
        printf("\n");
        free(dynamic_array);  // Free the memory
    }
    
    // 7. Common pointer mistakes demonstration
    printf("\n7. Common pointer mistakes:\n");
    
    // Uninitialized pointer (dangerous!)
    int *uninitialized_ptr;
    printf("   Uninitialized pointer value: %p\n", uninitialized_ptr);
    printf("   (Don't dereference this!)\n");
    
    // Null pointer
    int *null_ptr = NULL;
    printf("   Null pointer: %p\n", null_ptr);
    
    // Check before dereferencing
    if (null_ptr != NULL) {
        printf("   This won't print\n");
    } else {
        printf("   Null pointer safely checked\n");
    }
    
    // 8. Function pointers (basic)
    printf("\n8. Function pointers:\n");
    
    // Function pointer declaration
    int (*func_ptr)(int, int);
    
    // Assign function to pointer
    func_ptr = add_numbers;  // We'll define this function
    
    // Call function through pointer
    int result = func_ptr(10, 20);
    printf("   Function pointer result: %d\n", result);
    
    return 0;
}

// Helper function for function pointer example
int add_numbers(int a, int b) {
    return a + b;
}

/*
 * POINTER CONCEPTS:
 * 
 * 1. DECLARATION:
 *    - int *ptr;        // Pointer to int
 *    - char *str;       // Pointer to char
 *    - int **ptr_ptr;   // Pointer to pointer to int
 * 
 * 2. OPERATORS:
 *    - & (address-of): gets address of variable
 *    - * (dereference): gets value at address
 * 
 * 3. ARITHMETIC:
 *    - ptr + n: moves pointer n elements forward
 *    - ptr - n: moves pointer n elements backward
 *    - ptr1 - ptr2: gives distance between pointers
 * 
 * 4. MEMORY ALLOCATION:
 *    - malloc(): allocate memory
 *    - calloc(): allocate and initialize to zero
 *    - realloc(): resize allocated memory
 *    - free(): deallocate memory
 * 
 * 5. COMMON MISTAKES:
 *    - Dereferencing uninitialized pointer
 *    - Dereferencing null pointer
 *    - Memory leaks (not freeing allocated memory)
 *    - Double free (freeing same memory twice)
 *    - Using freed memory
 * 
 * EXERCISES:
 * 1. Write a function to swap two integers using pointers
 * 2. Implement a function to reverse an array using pointers
 * 3. Create a function that returns the largest element in an array
 * 4. Write a function to concatenate two strings using pointers
 * 5. Implement a simple linked list using pointers
 * 6. Create a function to find the length of a string using pointers
 * 7. Write a function to copy one string to another using pointers
 * 8. Implement a function to compare two strings using pointers
 */
