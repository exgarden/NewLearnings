/*
 * number_guessing_game.c - Number Guessing Game
 * 
 * This program demonstrates:
 * - Random number generation
 * - Game loops
 * - User input validation
 * - Score tracking
 * - Game states
 * 
 * Compile: gcc number_guessing_game.c -o number_guessing_game
 * Run: ./number_guessing_game
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function prototypes
void display_menu(void);
void play_game(void);
void display_rules(void);
int get_difficulty(void);
int generate_random_number(int min, int max);
void clear_input_buffer(void);

int main() {
    int choice;
    
    // Seed the random number generator
    srand(time(NULL));
    
    printf("=== NUMBER GUESSING GAME ===\n\n");
    
    do {
        display_menu();
        printf("Enter your choice (1-3): ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                play_game();
                break;
            case 2:
                display_rules();
                break;
            case 3:
                printf("Thank you for playing! Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
                break;
        }
        
        if (choice != 3) {
            printf("\nPress Enter to continue...");
            clear_input_buffer();
            getchar();
        }
        
    } while (choice != 3);
    
    return 0;
}

void display_menu(void) {
    printf("\n=== MAIN MENU ===\n");
    printf("1. Play Game\n");
    printf("2. View Rules\n");
    printf("3. Exit\n");
    printf("==================\n");
}

void display_rules(void) {
    printf("\n=== GAME RULES ===\n");
    printf("1. The computer will generate a random number\n");
    printf("2. You need to guess the number\n");
    printf("3. You'll get hints (too high/too low)\n");
    printf("4. Try to guess in as few attempts as possible\n");
    printf("5. Different difficulty levels available\n");
    printf("6. Have fun!\n");
    printf("===================\n");
}

void play_game(void) {
    int difficulty = get_difficulty();
    int min, max, max_attempts;
    int secret_number, guess, attempts = 0;
    int score = 1000; // Starting score
    
    // Set difficulty parameters
    switch (difficulty) {
        case 1: // Easy
            min = 1;
            max = 50;
            max_attempts = 10;
            break;
        case 2: // Medium
            min = 1;
            max = 100;
            max_attempts = 8;
            break;
        case 3: // Hard
            min = 1;
            max = 200;
            max_attempts = 6;
            break;
        default:
            min = 1;
            max = 100;
            max_attempts = 8;
            break;
    }
    
    // Generate secret number
    secret_number = generate_random_number(min, max);
    
    printf("\n=== GAME STARTED ===\n");
    printf("Difficulty: %s\n", 
           difficulty == 1 ? "Easy" : 
           difficulty == 2 ? "Medium" : "Hard");
    printf("Range: %d to %d\n", min, max);
    printf("Max attempts: %d\n", max_attempts);
    printf("Starting score: %d\n", score);
    printf("====================\n\n");
    
    printf("I'm thinking of a number between %d and %d.\n", min, max);
    printf("Can you guess what it is?\n\n");
    
    do {
        printf("Attempt %d/%d: Enter your guess: ", attempts + 1, max_attempts);
        
        if (scanf("%d", &guess) != 1) {
            printf("Invalid input! Please enter a number.\n");
            clear_input_buffer();
            continue;
        }
        
        attempts++;
        
        if (guess < min || guess > max) {
            printf("Your guess is out of range! Please guess between %d and %d.\n", min, max);
            attempts--; // Don't count invalid attempts
            continue;
        }
        
        if (guess == secret_number) {
            printf("\n🎉 Congratulations! You guessed it right! 🎉\n");
            printf("The secret number was: %d\n", secret_number);
            printf("You took %d attempt(s) to guess the number.\n", attempts);
            
            // Calculate final score
            score -= (attempts - 1) * 50; // Deduct 50 points per attempt
            if (score < 0) score = 0;
            
            printf("Your final score: %d points\n", score);
            
            // Performance rating
            if (attempts <= max_attempts / 3) {
                printf("Rating: 🌟🌟🌟 Excellent!\n");
            } else if (attempts <= max_attempts / 2) {
                printf("Rating: 🌟🌟 Good!\n");
            } else if (attempts <= max_attempts) {
                printf("Rating: 🌟 Not bad!\n");
            }
            
            break;
        } else if (guess < secret_number) {
            printf("Too low! Try a higher number.\n");
        } else {
            printf("Too high! Try a lower number.\n");
        }
        
        // Update score
        score -= 50;
        if (score < 0) score = 0;
        
        printf("Current score: %d\n", score);
        
    } while (attempts < max_attempts);
    
    if (attempts >= max_attempts && guess != secret_number) {
        printf("\n😞 Game Over! You've used all your attempts.\n");
        printf("The secret number was: %d\n", secret_number);
        printf("Better luck next time!\n");
    }
    
    printf("\nWould you like to play again? (y/n): ");
    char play_again;
    scanf(" %c", &play_again);
    
    if (play_again == 'y' || play_again == 'Y') {
        play_game();
    }
}

int get_difficulty(void) {
    int difficulty;
    
    printf("\n=== SELECT DIFFICULTY ===\n");
    printf("1. Easy (1-50, 10 attempts)\n");
    printf("2. Medium (1-100, 8 attempts)\n");
    printf("3. Hard (1-200, 6 attempts)\n");
    printf("===========================\n");
    
    do {
        printf("Enter difficulty level (1-3): ");
        if (scanf("%d", &difficulty) != 1) {
            printf("Invalid input! Please enter a number.\n");
            clear_input_buffer();
            continue;
        }
        
        if (difficulty < 1 || difficulty > 3) {
            printf("Please enter a valid difficulty level (1-3).\n");
        }
    } while (difficulty < 1 || difficulty > 3);
    
    return difficulty;
}

int generate_random_number(int min, int max) {
    return min + rand() % (max - min + 1);
}

void clear_input_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}
