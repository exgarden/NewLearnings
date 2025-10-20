/*
 * strings.c - Understanding Strings in C
 * 
 * This program demonstrates:
 * - String declaration and initialization
 * - String input/output
 * - String manipulation functions
 * - String comparison
 * - String searching
 * - Common string operations
 * 
 * Compile: gcc strings.c -o strings
 * Run: ./strings
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    printf("=== STRINGS DEMONSTRATION ===\n\n");
    
    // 1. String declaration and initialization
    printf("1. String declaration and initialization:\n");
    
    char str1[] = "Hello, World!";           // Array initialization
    char str2[20] = "Programming";          // Fixed size with initialization
    char str3[50];                          // Empty string buffer
    char str4[] = {'H', 'e', 'l', 'l', 'o', '\0'}; // Character array
    
    printf("   str1: %s\n", str1);
    printf("   str2: %s\n", str2);
    printf("   str4: %s\n", str4);
    
    // 2. String length
    printf("\n2. String length:\n");
    printf("   Length of '%s': %zu\n", str1, strlen(str1));
    printf("   Length of '%s': %zu\n", str2, strlen(str2));
    
    // 3. String copying
    printf("\n3. String copying:\n");
    strcpy(str3, str1);
    printf("   After strcpy(str3, str1): %s\n", str3);
    
    char str5[20];
    strncpy(str5, str1, 5);  // Copy first 5 characters
    str5[5] = '\0';          // Null terminate
    printf("   After strncpy(str5, str1, 5): %s\n", str5);
    
    // 4. String concatenation
    printf("\n4. String concatenation:\n");
    char str6[50] = "Hello";
    char str7[] = ", World!";
    
    printf("   Before concatenation: %s\n", str6);
    strcat(str6, str7);
    printf("   After strcat: %s\n", str6);
    
    char str8[50] = "Good";
    strncat(str8, " morning", 4);  // Concatenate first 4 chars
    printf("   After strncat: %s\n", str8);
    
    // 5. String comparison
    printf("\n5. String comparison:\n");
    
    char str9[] = "apple";
    char str10[] = "banana";
    char str11[] = "apple";
    
    printf("   Comparing '%s' and '%s': %d\n", str9, str10, strcmp(str9, str10));
    printf("   Comparing '%s' and '%s': %d\n", str9, str11, strcmp(str9, str11));
    printf("   Comparing '%s' and '%s': %d\n", str10, str9, strcmp(str10, str9));
    
    // Case-insensitive comparison
    char str12[] = "Hello";
    char str13[] = "HELLO";
    printf("   Case-insensitive comparison of '%s' and '%s': %d\n", 
           str12, str13, strcasecmp(str12, str13));
    
    // 6. String searching
    printf("\n6. String searching:\n");
    
    char text[] = "The quick brown fox jumps over the lazy dog";
    char search_word[] = "fox";
    
    char* result = strstr(text, search_word);
    if (result != NULL) {
        printf("   Found '%s' in '%s' at position %ld\n", 
               search_word, text, result - text);
    } else {
        printf("   '%s' not found in '%s'\n", search_word, text);
    }
    
    // Character search
    char* char_result = strchr(text, 'o');
    if (char_result != NULL) {
        printf("   Found 'o' at position %ld\n", char_result - text);
    }
    
    // 7. String tokenization
    printf("\n7. String tokenization:\n");
    
    char sentence[] = "apple,banana,cherry,date";
    char* token = strtok(sentence, ",");
    int token_count = 0;
    
    printf("   Tokens from '%s':\n", sentence);
    while (token != NULL) {
        printf("   Token %d: %s\n", ++token_count, token);
        token = strtok(NULL, ",");
    }
    
    // 8. Character case conversion
    printf("\n8. Character case conversion:\n");
    
    char mixed_case[] = "Hello World!";
    printf("   Original: %s\n", mixed_case);
    
    // Convert to uppercase
    for (int i = 0; mixed_case[i] != '\0'; i++) {
        mixed_case[i] = toupper(mixed_case[i]);
    }
    printf("   Uppercase: %s\n", mixed_case);
    
    // Convert to lowercase
    for (int i = 0; mixed_case[i] != '\0'; i++) {
        mixed_case[i] = tolower(mixed_case[i]);
    }
    printf("   Lowercase: %s\n", mixed_case);
    
    // 9. String reversal
    printf("\n9. String reversal:\n");
    
    char reverse_str[] = "Programming";
    printf("   Original: %s\n", reverse_str);
    
    int len = strlen(reverse_str);
    for (int i = 0; i < len / 2; i++) {
        char temp = reverse_str[i];
        reverse_str[i] = reverse_str[len - 1 - i];
        reverse_str[len - 1 - i] = temp;
    }
    printf("   Reversed: %s\n", reverse_str);
    
    // 10. String input from user
    printf("\n10. String input from user:\n");
    char user_input[100];
    
    printf("   Enter a string: ");
    fgets(user_input, sizeof(user_input), stdin);
    
    // Remove newline character
    user_input[strcspn(user_input, "\n")] = '\0';
    
    printf("   You entered: '%s'\n", user_input);
    printf("   Length: %zu characters\n", strlen(user_input));
    
    // 11. String validation
    printf("\n11. String validation:\n");
    
    char test_string[] = "Hello123";
    int has_letter = 0, has_digit = 0;
    
    for (int i = 0; test_string[i] != '\0'; i++) {
        if (isalpha(test_string[i])) {
            has_letter = 1;
        }
        if (isdigit(test_string[i])) {
            has_digit = 1;
        }
    }
    
    printf("   String '%s' validation:\n", test_string);
    printf("   Has letters: %s\n", has_letter ? "Yes" : "No");
    printf("   Has digits: %s\n", has_digit ? "Yes" : "No");
    
    return 0;
}

/*
 * STRING CONCEPTS:
 * 
 * 1. STRING REPRESENTATION:
 *    - Strings are arrays of characters
 *    - Must be null-terminated ('\0')
 *    - No built-in string type in C
 * 
 * 2. COMMON FUNCTIONS:
 *    - strlen(): get string length
 *    - strcpy(): copy string
 *    - strcat(): concatenate strings
 *    - strcmp(): compare strings
 *    - strstr(): find substring
 * 
 * 3. INPUT METHODS:
 *    - scanf("%s", str): reads until whitespace
 *    - fgets(str, size, stdin): reads entire line
 *    - gets(): dangerous, avoid using
 * 
 * 4. MEMORY CONSIDERATIONS:
 *    - Always ensure sufficient buffer size
 *    - Null-terminate manually when needed
 *    - Be careful with buffer overflows
 * 
 * 5. COMMON MISTAKES:
 *    - Forgetting null terminator
 *    - Buffer overflow
 *    - Using = instead of strcpy()
 *    - Not checking function return values
 * 
 * EXERCISES:
 * 1. Count words in a string
 * 2. Remove all vowels from a string
 * 3. Check if a string is palindrome
 * 4. Find the longest word in a sentence
 * 5. Replace all occurrences of a substring
 * 6. Convert string to title case
 * 7. Count frequency of each character
 * 8. Remove duplicate characters from string
 * 9. Check if two strings are anagrams
 * 10. Implement your own string functions
 */
