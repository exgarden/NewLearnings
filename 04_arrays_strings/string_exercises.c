/*
 * string_exercises.c - Practice Exercises for Strings
 * 
 * This file contains several string exercises to practice:
 * - String manipulation
 * - String analysis
 * - String algorithms
 * - Problem solving with strings
 * 
 * Compile: gcc string_exercises.c -o string_exercises
 * Run: ./string_exercises
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Function prototypes
int count_words(char str[]);
void remove_vowels(char str[]);
int is_palindrome(char str[]);
void find_longest_word(char str[]);
void replace_substring(char str[], char old[], char new[]);
void to_title_case(char str[]);
void count_char_frequency(char str[]);
void remove_duplicates(char str[]);
int are_anagrams(char str1[], char str2[]);
void reverse_words(char str[]);

int main() {
    printf("=== STRING EXERCISES ===\n\n");
    
    // Exercise 1: Count words
    printf("1. Count words in a string:\n");
    char text1[] = "The quick brown fox jumps over the lazy dog";
    printf("   Text: '%s'\n", text1);
    printf("   Word count: %d\n", count_words(text1));
    
    // Exercise 2: Remove vowels
    printf("\n2. Remove vowels from a string:\n");
    char text2[] = "Hello World Programming";
    printf("   Original: '%s'\n", text2);
    remove_vowels(text2);
    printf("   After removing vowels: '%s'\n", text2);
    
    // Exercise 3: Check palindrome
    printf("\n3. Check if string is palindrome:\n");
    char palindromes[][20] = {"racecar", "hello", "level", "madam"};
    int pal_count = 4;
    
    for (int i = 0; i < pal_count; i++) {
        printf("   '%s' is %s\n", palindromes[i], 
               is_palindrome(palindromes[i]) ? "a palindrome" : "not a palindrome");
    }
    
    // Exercise 4: Find longest word
    printf("\n4. Find longest word:\n");
    char text3[] = "The quick brown fox jumps over the lazy dog";
    printf("   Text: '%s'\n", text3);
    find_longest_word(text3);
    
    // Exercise 5: Replace substring
    printf("\n5. Replace substring:\n");
    char text4[] = "Hello World Hello Universe";
    printf("   Original: '%s'\n", text4);
    replace_substring(text4, "Hello", "Hi");
    printf("   After replacement: '%s'\n", text4);
    
    // Exercise 6: Title case conversion
    printf("\n6. Convert to title case:\n");
    char text5[] = "hello world programming";
    printf("   Original: '%s'\n", text5);
    to_title_case(text5);
    printf("   Title case: '%s'\n", text5);
    
    // Exercise 7: Character frequency
    printf("\n7. Character frequency:\n");
    char text6[] = "programming";
    printf("   Text: '%s'\n", text6);
    count_char_frequency(text6);
    
    // Exercise 8: Remove duplicates
    printf("\n8. Remove duplicate characters:\n");
    char text7[] = "programming";
    printf("   Original: '%s'\n", text7);
    remove_duplicates(text7);
    printf("   After removing duplicates: '%s'\n", text7);
    
    // Exercise 9: Check anagrams
    printf("\n9. Check if strings are anagrams:\n");
    char str1[] = "listen";
    char str2[] = "silent";
    char str3[] = "hello";
    char str4[] = "world";
    
    printf("   '%s' and '%s' are %s\n", str1, str2, 
           are_anagrams(str1, str2) ? "anagrams" : "not anagrams");
    printf("   '%s' and '%s' are %s\n", str3, str4, 
           are_anagrams(str3, str4) ? "anagrams" : "not anagrams");
    
    // Exercise 10: Reverse words
    printf("\n10. Reverse words in a string:\n");
    char text8[] = "Hello World Programming";
    printf("   Original: '%s'\n", text8);
    reverse_words(text8);
    printf("   After reversing words: '%s'\n", text8);
    
    return 0;
}

// Exercise 1: Count words in a string
int count_words(char str[]) {
    int count = 0;
    int in_word = 0;
    
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && str[i] != '\t' && str[i] != '\n') {
            if (!in_word) {
                count++;
                in_word = 1;
            }
        } else {
            in_word = 0;
        }
    }
    return count;
}

// Exercise 2: Remove vowels from a string
void remove_vowels(char str[]) {
    int i, j = 0;
    for (i = 0; str[i] != '\0'; i++) {
        char c = tolower(str[i]);
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
}

// Exercise 3: Check if string is palindrome
int is_palindrome(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        if (tolower(str[i]) != tolower(str[len - 1 - i])) {
            return 0;
        }
    }
    return 1;
}

// Exercise 4: Find longest word
void find_longest_word(char str[]) {
    char longest_word[100] = "";
    char current_word[100] = "";
    int max_length = 0;
    int current_length = 0;
    int j = 0;
    
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && str[i] != '\t' && str[i] != '\n') {
            current_word[j++] = str[i];
            current_length++;
        } else {
            current_word[j] = '\0';
            if (current_length > max_length) {
                max_length = current_length;
                strcpy(longest_word, current_word);
            }
            j = 0;
            current_length = 0;
        }
    }
    
    // Check last word
    current_word[j] = '\0';
    if (current_length > max_length) {
        max_length = current_length;
        strcpy(longest_word, current_word);
    }
    
    printf("   Longest word: '%s' (length: %d)\n", longest_word, max_length);
}

// Exercise 5: Replace substring
void replace_substring(char str[], char old[], char new[]) {
    char result[1000] = "";
    int old_len = strlen(old);
    int new_len = strlen(new);
    
    for (int i = 0; str[i] != '\0';) {
        if (strstr(&str[i], old) == &str[i]) {
            strcat(result, new);
            i += old_len;
        } else {
            char temp[2] = {str[i], '\0'};
            strcat(result, temp);
            i++;
        }
    }
    strcpy(str, result);
}

// Exercise 6: Convert to title case
void to_title_case(char str[]) {
    int capitalize = 1;
    
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\t') {
            capitalize = 1;
        } else if (capitalize) {
            str[i] = toupper(str[i]);
            capitalize = 0;
        } else {
            str[i] = tolower(str[i]);
        }
    }
}

// Exercise 7: Count character frequency
void count_char_frequency(char str[]) {
    int frequency[256] = {0};
    
    // Count frequency
    for (int i = 0; str[i] != '\0'; i++) {
        frequency[(int)str[i]]++;
    }
    
    // Print frequency
    printf("   Character frequencies:\n");
    for (int i = 0; i < 256; i++) {
        if (frequency[i] > 0 && isprint(i)) {
            printf("   '%c': %d\n", (char)i, frequency[i]);
        }
    }
}

// Exercise 8: Remove duplicate characters
void remove_duplicates(char str[]) {
    int hash[256] = {0};
    int i, j = 0;
    
    for (i = 0; str[i] != '\0'; i++) {
        if (hash[(int)str[i]] == 0) {
            hash[(int)str[i]] = 1;
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
}

// Exercise 9: Check if strings are anagrams
int are_anagrams(char str1[], char str2[]) {
    int count1[256] = {0};
    int count2[256] = {0};
    
    // Count characters in first string
    for (int i = 0; str1[i] != '\0'; i++) {
        count1[(int)tolower(str1[i])]++;
    }
    
    // Count characters in second string
    for (int i = 0; str2[i] != '\0'; i++) {
        count2[(int)tolower(str2[i])]++;
    }
    
    // Compare counts
    for (int i = 0; i < 256; i++) {
        if (count1[i] != count2[i]) {
            return 0;
        }
    }
    return 1;
}

// Exercise 10: Reverse words in a string
void reverse_words(char str[]) {
    int len = strlen(str);
    char result[1000] = "";
    char word[100];
    int word_start = 0;
    
    for (int i = len - 1; i >= 0; i--) {
        if (str[i] == ' ') {
            strncpy(word, &str[i + 1], word_start - i - 1);
            word[word_start - i - 1] = '\0';
            if (strlen(result) > 0) {
                strcat(result, " ");
            }
            strcat(result, word);
            word_start = i;
        }
    }
    
    // Handle first word
    strncpy(word, str, word_start);
    word[word_start] = '\0';
    if (strlen(result) > 0) {
        strcat(result, " ");
    }
    strcat(result, word);
    
    strcpy(str, result);
}

/*
 * ADDITIONAL EXERCISES TO TRY:
 * 
 * 1. Implement your own strlen() function
 * 2. Implement your own strcpy() function
 * 3. Implement your own strcmp() function
 * 4. Find the first non-repeating character in a string
 * 5. Check if a string contains only digits
 * 6. Convert a string to integer (atoi implementation)
 * 7. Find the shortest word in a string
 * 8. Count the number of sentences in a text
 * 9. Remove all spaces from a string
 * 10. Check if a string is a valid email address
 */
