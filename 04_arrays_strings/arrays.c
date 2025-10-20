/*
 * arrays.c - Understanding Arrays in C
 * 
 * This program demonstrates:
 * - Array declaration and initialization
 * - Array indexing and access
 * - Array traversal
 * - Multidimensional arrays
 * - Array operations
 * - Common array algorithms
 * 
 * Compile: gcc arrays.c -o arrays
 * Run: ./arrays
 */

#include <stdio.h>

int main() {
    printf("=== ARRAYS DEMONSTRATION ===\n\n");
    
    // 1. One-dimensional arrays
    printf("1. One-dimensional arrays:\n");
    
    // Array declaration and initialization
    int numbers[5] = {10, 20, 30, 40, 50};
    int scores[] = {85, 92, 78, 96, 88};  // Size determined by initializer
    int matrix[3] = {1, 2, 3};
    
    // Array access and modification
    printf("   Original numbers array: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    
    // Modify array elements
    numbers[0] = 100;
    numbers[4] = 500;
    
    printf("   Modified numbers array: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    
    // 2. Array operations
    printf("\n2. Array operations:\n");
    
    // Find sum and average
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += scores[i];
    }
    float average = (float)sum / 5;
    
    printf("   Scores: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", scores[i]);
    }
    printf("\n");
    printf("   Sum: %d\n", sum);
    printf("   Average: %.2f\n", average);
    
    // Find maximum and minimum
    int max = scores[0], min = scores[0];
    for (int i = 1; i < 5; i++) {
        if (scores[i] > max) max = scores[i];
        if (scores[i] < min) min = scores[i];
    }
    printf("   Maximum: %d\n", max);
    printf("   Minimum: %d\n", min);
    
    // 3. Two-dimensional arrays
    printf("\n3. Two-dimensional arrays:\n");
    
    int matrix2d[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    
    printf("   2D Matrix (3x4):\n");
    for (int i = 0; i < 3; i++) {
        printf("   ");
        for (int j = 0; j < 4; j++) {
            printf("%3d ", matrix2d[i][j]);
        }
        printf("\n");
    }
    
    // Matrix operations
    printf("\n   Matrix row sums:\n");
    for (int i = 0; i < 3; i++) {
        int row_sum = 0;
        for (int j = 0; j < 4; j++) {
            row_sum += matrix2d[i][j];
        }
        printf("   Row %d sum: %d\n", i + 1, row_sum);
    }
    
    // 4. Character arrays (strings)
    printf("\n4. Character arrays (strings):\n");
    
    char name[20] = "John Doe";
    char greeting[] = "Hello, World!";
    char buffer[50];
    
    printf("   Name: %s\n", name);
    printf("   Greeting: %s\n", greeting);
    
    // String length calculation
    int name_length = 0;
    while (name[name_length] != '\0') {
        name_length++;
    }
    printf("   Name length: %d\n", name_length);
    
    // 5. Array searching
    printf("\n5. Array searching:\n");
    
    int search_array[] = {5, 2, 8, 1, 9, 3, 7, 4, 6};
    int search_size = sizeof(search_array) / sizeof(search_array[0]);
    int target = 7;
    int found_index = -1;
    
    printf("   Array: ");
    for (int i = 0; i < search_size; i++) {
        printf("%d ", search_array[i]);
    }
    printf("\n");
    
    // Linear search
    for (int i = 0; i < search_size; i++) {
        if (search_array[i] == target) {
            found_index = i;
            break;
        }
    }
    
    if (found_index != -1) {
        printf("   Found %d at index %d\n", target, found_index);
    } else {
        printf("   %d not found in array\n", target);
    }
    
    // 6. Array sorting (Bubble Sort)
    printf("\n6. Array sorting:\n");
    
    int sort_array[] = {64, 34, 25, 12, 22, 11, 90};
    int sort_size = sizeof(sort_array) / sizeof(sort_array[0]);
    
    printf("   Original array: ");
    for (int i = 0; i < sort_size; i++) {
        printf("%d ", sort_array[i]);
    }
    printf("\n");
    
    // Bubble sort
    for (int i = 0; i < sort_size - 1; i++) {
        for (int j = 0; j < sort_size - i - 1; j++) {
            if (sort_array[j] > sort_array[j + 1]) {
                // Swap elements
                int temp = sort_array[j];
                sort_array[j] = sort_array[j + 1];
                sort_array[j + 1] = temp;
            }
        }
    }
    
    printf("   Sorted array: ");
    for (int i = 0; i < sort_size; i++) {
        printf("%d ", sort_array[i]);
    }
    printf("\n");
    
    // 7. Dynamic array simulation
    printf("\n7. Array size calculation:\n");
    
    int dynamic_array[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int dynamic_size = sizeof(dynamic_array) / sizeof(dynamic_array[0]);
    
    printf("   Array size: %d elements\n", dynamic_size);
    printf("   Memory used: %zu bytes\n", sizeof(dynamic_array));
    printf("   Element size: %zu bytes\n", sizeof(dynamic_array[0]));
    
    return 0;
}

/*
 * ARRAY CONCEPTS:
 * 
 * 1. DECLARATION:
 *    - int arr[5];           // Declares array of 5 integers
 *    - int arr[] = {1,2,3};  // Declares and initializes
 * 
 * 2. INDEXING:
 *    - Arrays are zero-indexed
 *    - arr[0] is the first element
 *    - arr[n-1] is the last element
 * 
 * 3. MEMORY:
 *    - Elements are stored contiguously in memory
 *    - Size is fixed at compile time
 *    - sizeof(arr) gives total bytes
 * 
 * 4. MULTIDIMENSIONAL:
 *    - int matrix[3][4];    // 3 rows, 4 columns
 *    - Access: matrix[row][col]
 * 
 * 5. COMMON OPERATIONS:
 *    - Traversal: for loop
 *    - Search: linear or binary search
 *    - Sort: bubble, selection, insertion sort
 * 
 * EXERCISES:
 * 1. Find the second largest element in an array
 * 2. Count occurrences of each element in an array
 * 3. Remove duplicates from an array
 * 4. Merge two sorted arrays
 * 5. Find the intersection of two arrays
 * 6. Rotate an array by k positions
 * 7. Find the missing number in an array of 1 to n
 * 8. Implement matrix multiplication
 */
