/*
 * file_manager.c - Simple File Manager
 * 
 * This program demonstrates:
 * - File I/O operations
 * - Error handling
 * - String manipulation
 * - User interface design
 * - File system operations
 * 
 * Compile: gcc file_manager.c -o file_manager
 * Run: ./file_manager
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>

#define MAX_FILENAME 256
#define MAX_CONTENT 1000

// Function prototypes
void display_menu(void);
void create_file(void);
void read_file(void);
void write_file(void);
void append_file(void);
void delete_file(void);
void list_files(void);
void file_info(void);
void copy_file(void);
void clear_input_buffer(void);
int file_exists(const char *filename);
long get_file_size(const char *filename);

int main() {
    int choice;
    
    printf("=== SIMPLE FILE MANAGER ===\n\n");
    
    do {
        display_menu();
        printf("Enter your choice (1-8): ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                create_file();
                break;
            case 2:
                read_file();
                break;
            case 3:
                write_file();
                break;
            case 4:
                append_file();
                break;
            case 5:
                delete_file();
                break;
            case 6:
                list_files();
                break;
            case 7:
                file_info();
                break;
            case 8:
                copy_file();
                break;
            case 9:
                printf("Thank you for using the file manager!\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
                break;
        }
        
        if (choice != 9) {
            printf("\nPress Enter to continue...");
            clear_input_buffer();
            getchar();
        }
        
    } while (choice != 9);
    
    return 0;
}

void display_menu(void) {
    printf("\n=== FILE MANAGER MENU ===\n");
    printf("1. Create File\n");
    printf("2. Read File\n");
    printf("3. Write to File\n");
    printf("4. Append to File\n");
    printf("5. Delete File\n");
    printf("6. List Files\n");
    printf("7. File Information\n");
    printf("8. Copy File\n");
    printf("9. Exit\n");
    printf("==========================\n");
}

void create_file(void) {
    char filename[MAX_FILENAME];
    char content[MAX_CONTENT];
    FILE *file;
    
    printf("\n=== CREATE FILE ===\n");
    printf("Enter filename: ");
    scanf(" %[^\n]", filename);
    
    if (file_exists(filename)) {
        printf("File '%s' already exists!\n", filename);
        return;
    }
    
    printf("Enter content (press Enter twice to finish):\n");
    clear_input_buffer();
    fgets(content, sizeof(content), stdin);
    
    file = fopen(filename, "w");
    if (file == NULL) {
        printf("Error: Could not create file '%s'!\n", filename);
        return;
    }
    
    fprintf(file, "%s", content);
    fclose(file);
    
    printf("File '%s' created successfully!\n", filename);
}

void read_file(void) {
    char filename[MAX_FILENAME];
    char line[256];
    FILE *file;
    
    printf("\n=== READ FILE ===\n");
    printf("Enter filename: ");
    scanf(" %[^\n]", filename);
    
    if (!file_exists(filename)) {
        printf("File '%s' does not exist!\n", filename);
        return;
    }
    
    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Error: Could not open file '%s'!\n", filename);
        return;
    }
    
    printf("\nContent of '%s':\n", filename);
    printf("==================\n");
    
    while (fgets(line, sizeof(line), file)) {
        printf("%s", line);
    }
    
    fclose(file);
    printf("==================\n");
}

void write_file(void) {
    char filename[MAX_FILENAME];
    char content[MAX_CONTENT];
    FILE *file;
    
    printf("\n=== WRITE TO FILE ===\n");
    printf("Enter filename: ");
    scanf(" %[^\n]", filename);
    
    printf("Enter new content (press Enter twice to finish):\n");
    clear_input_buffer();
    fgets(content, sizeof(content), stdin);
    
    file = fopen(filename, "w");
    if (file == NULL) {
        printf("Error: Could not open file '%s'!\n", filename);
        return;
    }
    
    fprintf(file, "%s", content);
    fclose(file);
    
    printf("Content written to '%s' successfully!\n", filename);
}

void append_file(void) {
    char filename[MAX_FILENAME];
    char content[MAX_CONTENT];
    FILE *file;
    
    printf("\n=== APPEND TO FILE ===\n");
    printf("Enter filename: ");
    scanf(" %[^\n]", filename);
    
    if (!file_exists(filename)) {
        printf("File '%s' does not exist!\n", filename);
        return;
    }
    
    printf("Enter content to append (press Enter twice to finish):\n");
    clear_input_buffer();
    fgets(content, sizeof(content), stdin);
    
    file = fopen(filename, "a");
    if (file == NULL) {
        printf("Error: Could not open file '%s'!\n", filename);
        return;
    }
    
    fprintf(file, "%s", content);
    fclose(file);
    
    printf("Content appended to '%s' successfully!\n", filename);
}

void delete_file(void) {
    char filename[MAX_FILENAME];
    char confirm;
    
    printf("\n=== DELETE FILE ===\n");
    printf("Enter filename: ");
    scanf(" %[^\n]", filename);
    
    if (!file_exists(filename)) {
        printf("File '%s' does not exist!\n", filename);
        return;
    }
    
    printf("Are you sure you want to delete '%s'? (y/n): ", filename);
    scanf(" %c", &confirm);
    
    if (confirm == 'y' || confirm == 'Y') {
        if (remove(filename) == 0) {
            printf("File '%s' deleted successfully!\n", filename);
        } else {
            printf("Error: Could not delete file '%s'!\n", filename);
        }
    } else {
        printf("Deletion cancelled.\n");
    }
}

void list_files(void) {
    printf("\n=== LIST FILES ===\n");
    printf("Files in current directory:\n");
    
    // Use system command to list files
    system("ls -la");
}

void file_info(void) {
    char filename[MAX_FILENAME];
    struct stat file_stat;
    
    printf("\n=== FILE INFORMATION ===\n");
    printf("Enter filename: ");
    scanf(" %[^\n]", filename);
    
    if (!file_exists(filename)) {
        printf("File '%s' does not exist!\n", filename);
        return;
    }
    
    if (stat(filename, &file_stat) == 0) {
        printf("\nFile Information for '%s':\n", filename);
        printf("Size: %ld bytes\n", file_stat.st_size);
        printf("Permissions: %o\n", file_stat.st_mode & 0777);
        printf("Last modified: %s", ctime(&file_stat.st_mtime));
    } else {
        printf("Error: Could not get file information!\n");
    }
}

void copy_file(void) {
    char source[MAX_FILENAME];
    char destination[MAX_FILENAME];
    FILE *src_file, *dest_file;
    char ch;
    
    printf("\n=== COPY FILE ===\n");
    printf("Enter source filename: ");
    scanf(" %[^\n]", source);
    
    if (!file_exists(source)) {
        printf("Source file '%s' does not exist!\n", source);
        return;
    }
    
    printf("Enter destination filename: ");
    scanf(" %[^\n]", destination);
    
    if (file_exists(destination)) {
        printf("Destination file '%s' already exists!\n", destination);
        return;
    }
    
    src_file = fopen(source, "r");
    if (src_file == NULL) {
        printf("Error: Could not open source file!\n");
        return;
    }
    
    dest_file = fopen(destination, "w");
    if (dest_file == NULL) {
        printf("Error: Could not create destination file!\n");
        fclose(src_file);
        return;
    }
    
    // Copy file content
    while ((ch = fgetc(src_file)) != EOF) {
        fputc(ch, dest_file);
    }
    
    fclose(src_file);
    fclose(dest_file);
    
    printf("File copied from '%s' to '%s' successfully!\n", source, destination);
}

void clear_input_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int file_exists(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (file != NULL) {
        fclose(file);
        return 1;
    }
    return 0;
}

long get_file_size(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        return -1;
    }
    
    fseek(file, 0, SEEK_END);
    long size = ftell(file);
    fclose(file);
    
    return size;
}
