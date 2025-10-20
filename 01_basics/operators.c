/*
 * operators.c - Understanding C Operators
 * 
 * This program demonstrates:
 * - Arithmetic operators
 * - Comparison operators
 * - Logical operators
 * - Assignment operators
 * - Increment/decrement operators
 * - Bitwise operators (basic)
 * 
 * Compile: gcc operators.c -o operators
 * Run: ./operators
 */

#include <stdio.h>

int main() {
    int a = 10, b = 3;
    
    printf("=== ARITHMETIC OPERATORS ===\n");
    printf("a = %d, b = %d\n", a, b);
    printf("Addition: %d + %d = %d\n", a, b, a + b);
    printf("Subtraction: %d - %d = %d\n", a, b, a - b);
    printf("Multiplication: %d * %d = %d\n", a, b, a * b);
    printf("Division: %d / %d = %d\n", a, b, a / b);
    printf("Modulus: %d %% %d = %d\n", a, b, a % b);
    
    printf("\n=== COMPARISON OPERATORS ===\n");
    printf("a = %d, b = %d\n", a, b);
    printf("Equal: %d == %d is %d\n", a, b, a == b);
    printf("Not equal: %d != %d is %d\n", a, b, a != b);
    printf("Greater than: %d > %d is %d\n", a, b, a > b);
    printf("Less than: %d < %d is %d\n", a, b, a < b);
    printf("Greater or equal: %d >= %d is %d\n", a, b, a >= b);
    printf("Less or equal: %d <= %d is %d\n", a, b, a <= b);
    
    printf("\n=== LOGICAL OPERATORS ===\n");
    int x = 1, y = 0;  // 1 = true, 0 = false
    printf("x = %d, y = %d\n", x, y);
    printf("Logical AND: %d && %d = %d\n", x, y, x && y);
    printf("Logical OR: %d || %d = %d\n", x, y, x || y);
    printf("Logical NOT: !%d = %d\n", x, !x);
    printf("Logical NOT: !%d = %d\n", y, !y);
    
    printf("\n=== ASSIGNMENT OPERATORS ===\n");
    int num = 5;
    printf("Initial value: %d\n", num);
    
    num += 3;  // num = num + 3
    printf("After += 3: %d\n", num);
    
    num -= 2;  // num = num - 2
    printf("After -= 2: %d\n", num);
    
    num *= 2;  // num = num * 2
    printf("After *= 2: %d\n", num);
    
    num /= 3;  // num = num / 3
    printf("After /= 3: %d\n", num);
    
    num %= 2;  // num = num % 2
    printf("After %%= 2: %d\n", num);
    
    printf("\n=== INCREMENT/DECREMENT OPERATORS ===\n");
    int counter = 5;
    printf("Initial counter: %d\n", counter);
    
    printf("Pre-increment: ++counter = %d, counter is now %d\n", ++counter, counter);
    printf("Post-increment: counter++ = %d, counter is now %d\n", counter++, counter);
    printf("Pre-decrement: --counter = %d, counter is now %d\n", --counter, counter);
    printf("Post-decrement: counter-- = %d, counter is now %d\n", counter--, counter);
    
    printf("\n=== OPERATOR PRECEDENCE EXAMPLE ===\n");
    int result = 2 + 3 * 4;  // Multiplication has higher precedence
    printf("2 + 3 * 4 = %d (not %d)\n", result, (2 + 3) * 4);
    
    result = (2 + 3) * 4;  // Parentheses override precedence
    printf("(2 + 3) * 4 = %d\n", result);
    
    printf("\n=== CONDITIONAL OPERATOR (Ternary) ===\n");
    int age = 20;
    char* status = (age >= 18) ? "Adult" : "Minor";
    printf("Age %d: %s\n", age, status);
    
    int max = (a > b) ? a : b;
    printf("Maximum of %d and %d is %d\n", a, b, max);
    
    return 0;
}

/*
 * OPERATOR PRECEDENCE (from highest to lowest):
 * 1. () [] -> . (function call, array access, member access)
 * 2. ++ -- ! ~ (unary operators)
 * 3. * / % (multiplicative)
 * 4. + - (additive)
 * 5. << >> (bitwise shift)
 * 6. < <= > >= (relational)
 * 7. == != (equality)
 * 8. & (bitwise AND)
 * 9. ^ (bitwise XOR)
 * 10. | (bitwise OR)
 * 11. && (logical AND)
 * 12. || (logical OR)
 * 13. ?: (conditional)
 * 14. = += -= *= /= %= (assignment)
 * 15. , (comma)
 * 
 * EXERCISES:
 * 1. Calculate compound interest: A = P(1 + r/n)^(nt)
 * 2. Determine if a year is leap year: divisible by 4, not by 100, or divisible by 400
 * 3. Find the largest of three numbers using conditional operator
 * 4. Calculate the area of a triangle using Heron's formula
 * 5. Convert seconds to hours, minutes, and seconds
 */
