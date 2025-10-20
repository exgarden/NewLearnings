/*
 * memory_management.c - Dynamic Memory Management in C
 * 
 * This program demonstrates:
 * - malloc() and free()
 * - calloc() and realloc()
 * - Memory leaks and how to avoid them
 * - Dynamic arrays
 * - String manipulation with dynamic memory
 * - Best practices for memory management
 * 
 * Compile: gcc memory_management.c -o memory_management
 * Run: ./memory_management
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    printf("=== MEMORY MANAGEMENT DEMONSTRATION ===\n\n");
    
    // 1. malloc() - Memory allocation
    printf("1. malloc() - Memory allocation:\n");
    
    int *ptr1 = (int*)malloc(sizeof(int));
    if (ptr1 == NULL) {
        printf("   Memory allocation failed!\n");
        return 1;
    }
    
    *ptr1 = 42;
    printf("   Allocated memory for int: %d\n", *ptr1);
    printf("   Address: %p\n", ptr1);
    
    // 2. calloc() - Memory allocation with initialization
    printf("\n2. calloc() - Memory allocation with initialization:\n");
    
    int *ptr2 = (int*)calloc(5, sizeof(int));
    if (ptr2 == NULL) {
        printf("   Memory allocation failed!\n");
        return 1;
    }
    
    printf("   Allocated array with calloc (initialized to 0):\n");
    for (int i = 0; i < 5; i++) {
        printf("   ptr2[%d] = %d\n", i, ptr2[i]);
    }
    
    // 3. realloc() - Memory reallocation
    printf("\n3. realloc() - Memory reallocation:\n");
    
    // First allocate some memory
    int *ptr3 = (int*)malloc(3 * sizeof(int));
    if (ptr3 == NULL) {
        printf("   Initial memory allocation failed!\n");
        return 1;
    }
    
    // Initialize the array
    for (int i = 0; i < 3; i++) {
        ptr3[i] = (i + 1) * 10;
    }
    
    printf("   Original array (size 3): ");
    for (int i = 0; i < 3; i++) {
        printf("%d ", ptr3[i]);
    }
    printf("\n");
    
    // Reallocate to larger size
    int *new_ptr3 = (int*)realloc(ptr3, 5 * sizeof(int));
    if (new_ptr3 == NULL) {
        printf("   Reallocation failed!\n");
        free(ptr3);
        return 1;
    }
    ptr3 = new_ptr3;
    
    // Initialize new elements
    for (int i = 3; i < 5; i++) {
        ptr3[i] = (i + 1) * 10;
    }
    
    printf("   Resized array (size 5): ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", ptr3[i]);
    }
    printf("\n");
    
    // 4. Dynamic string allocation
    printf("\n4. Dynamic string allocation:\n");
    
    char *dynamic_string = (char*)malloc(50 * sizeof(char));
    if (dynamic_string == NULL) {
        printf("   String allocation failed!\n");
        return 1;
    }
    
    strcpy(dynamic_string, "Hello, Dynamic Memory!");
    printf("   Dynamic string: %s\n", dynamic_string);
    printf("   String length: %zu\n", strlen(dynamic_string));
    
    // 5. Dynamic array of strings
    printf("\n5. Dynamic array of strings:\n");
    
    char **string_array = (char**)malloc(3 * sizeof(char*));
    if (string_array == NULL) {
        printf("   String array allocation failed!\n");
        return 1;
    }
    
    // Allocate memory for each string
    for (int i = 0; i < 3; i++) {
        string_array[i] = (char*)malloc(20 * sizeof(char));
        if (string_array[i] == NULL) {
            printf("   String %d allocation failed!\n", i);
            // Free previously allocated strings
            for (int j = 0; j < i; j++) {
                free(string_array[j]);
            }
            free(string_array);
            return 1;
        }
    }
    
    // Initialize strings
    strcpy(string_array[0], "First");
    strcpy(string_array[1], "Second");
    strcpy(string_array[2], "Third");
    
    printf("   String array:\n");
    for (int i = 0; i < 3; i++) {
        printf("   [%d]: %s\n", i, string_array[i]);
    }
    
    // 6. Memory management best practices
    printf("\n6. Memory management best practices:\n");
    
    // Always check for NULL after allocation
    int *safe_ptr = (int*)malloc(sizeof(int));
    if (safe_ptr != NULL) {
        *safe_ptr = 100;
        printf("   Safe allocation: %d\n", *safe_ptr);
        free(safe_ptr);
        safe_ptr = NULL;  // Set to NULL after freeing
        printf("   Pointer set to NULL after freeing\n");
    }
    
    // 7. Memory leak demonstration (what NOT to do)
    printf("\n7. Memory leak demonstration (what NOT to do):\n");
    
    int *leaky_ptr = (int*)malloc(sizeof(int));
    if (leaky_ptr != NULL) {
        *leaky_ptr = 200;
        printf("   Allocated memory: %d\n", *leaky_ptr);
        printf("   This memory will be 'leaked' (not freed)\n");
        // Intentionally not calling free(leaky_ptr) to demonstrate leak
    }
    
    // 8. Proper cleanup
    printf("\n8. Proper cleanup:\n");
    
    // Free all allocated memory
    free(ptr1);
    printf("   Freed ptr1\n");
    
    free(ptr2);
    printf("   Freed ptr2\n");
    
    free(ptr3);
    printf("   Freed ptr3\n");
    
    free(dynamic_string);
    printf("   Freed dynamic_string\n");
    
    // Free string array
    for (int i = 0; i < 3; i++) {
        free(string_array[i]);
    }
    free(string_array);
    printf("   Freed string_array and all its strings\n");
    
    printf("\n   All memory properly cleaned up!\n");
    
    return 0;
}

/*
 * MEMORY MANAGEMENT CONCEPTS:
 * 
 * 1. ALLOCATION FUNCTIONS:
 *    - malloc(size): allocates uninitialized memory
 *    - calloc(count, size): allocates and initializes to zero
 *    - realloc(ptr, size): resizes existing allocation
 * 
 * 2. DEALLOCATION:
 *    - free(ptr): releases allocated memory
 *    - Always call free() for every malloc/calloc/realloc
 *    - Set pointer to NULL after freeing
 * 
 * 3. MEMORY LEAKS:
 *    - Occur when allocated memory is not freed
 *    - Can cause program to consume excessive memory
 *    - Always free memory when no longer needed
 * 
 * 4. BEST PRACTICES:
 *    - Check for NULL after allocation
 *    - Free memory in reverse order of allocation
 *    - Set pointers to NULL after freeing
 *    - Use tools like valgrind to detect leaks
 * 
 * 5. COMMON MISTAKES:
 *    - Dereferencing NULL pointer
 *    - Double free (freeing same memory twice)
 *    - Using freed memory
 *    - Memory leaks
 *    - Buffer overflows
 * 
 * EXERCISES:
 * 1. Create a dynamic array that grows as needed
 * 2. Implement a function to concatenate two dynamically allocated strings
 * 3. Write a function to create a copy of a string using dynamic memory
 * 4. Create a dynamic 2D array (matrix) using pointers
 * 5. Implement a simple dynamic stack using malloc/free
 * 6. Write a function to resize a dynamic array
 * 7. Create a function to merge two sorted dynamic arrays
 * 8. Implement a dynamic string array with add/remove operations
 */
