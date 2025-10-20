/*
 * student_management.c - Student Management System
 * 
 * This program demonstrates:
 * - Structures
 * - Dynamic memory allocation
 * - File I/O
 * - Menu-driven interface
 * - Data management
 * 
 * Compile: gcc student_management.c -o student_management
 * Run: ./student_management
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STUDENTS 100
#define MAX_NAME_LENGTH 50
#define MAX_COURSE_LENGTH 30

// Structure definition
struct Student {
    int id;
    char name[MAX_NAME_LENGTH];
    char course[MAX_COURSE_LENGTH];
    float grade;
    int age;
};

// Global variables
struct Student students[MAX_STUDENTS];
int student_count = 0;

// Function prototypes
void add_student(void);
void display_students(void);
void search_student(void);
void update_student(void);
void delete_student(void);
void calculate_statistics(void);
void save_to_file(void);
void load_from_file(void);
void display_menu(void);
int find_student_by_id(int id);

int main() {
    int choice;
    
    printf("=== STUDENT MANAGEMENT SYSTEM ===\n\n");
    
    // Load existing data
    load_from_file();
    
    do {
        display_menu();
        printf("Enter your choice (1-8): ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                add_student();
                break;
            case 2:
                display_students();
                break;
            case 3:
                search_student();
                break;
            case 4:
                update_student();
                break;
            case 5:
                delete_student();
                break;
            case 6:
                calculate_statistics();
                break;
            case 7:
                save_to_file();
                break;
            case 8:
                printf("Exiting program. Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
                break;
        }
        
        if (choice != 8) {
            printf("\nPress Enter to continue...");
            getchar();
            getchar();
        }
        
    } while (choice != 8);
    
    return 0;
}

void add_student(void) {
    if (student_count >= MAX_STUDENTS) {
        printf("Error: Maximum number of students reached!\n");
        return;
    }
    
    struct Student new_student;
    
    printf("\n=== ADD NEW STUDENT ===\n");
    
    printf("Enter student ID: ");
    scanf("%d", &new_student.id);
    
    // Check if ID already exists
    if (find_student_by_id(new_student.id) != -1) {
        printf("Error: Student ID already exists!\n");
        return;
    }
    
    printf("Enter student name: ");
    scanf(" %[^\n]", new_student.name);
    
    printf("Enter course: ");
    scanf(" %[^\n]", new_student.course);
    
    printf("Enter grade (0-100): ");
    scanf("%f", &new_student.grade);
    
    printf("Enter age: ");
    scanf("%d", &new_student.age);
    
    students[student_count] = new_student;
    student_count++;
    
    printf("Student added successfully!\n");
}

void display_students(void) {
    if (student_count == 0) {
        printf("\nNo students found!\n");
        return;
    }
    
    printf("\n=== ALL STUDENTS ===\n");
    printf("%-5s %-20s %-15s %-8s %-5s\n", "ID", "Name", "Course", "Grade", "Age");
    printf("--------------------------------------------------------\n");
    
    for (int i = 0; i < student_count; i++) {
        printf("%-5d %-20s %-15s %-8.2f %-5d\n",
               students[i].id,
               students[i].name,
               students[i].course,
               students[i].grade,
               students[i].age);
    }
}

void search_student(void) {
    int search_id;
    int index;
    
    printf("\n=== SEARCH STUDENT ===\n");
    printf("Enter student ID to search: ");
    scanf("%d", &search_id);
    
    index = find_student_by_id(search_id);
    
    if (index != -1) {
        printf("\nStudent found:\n");
        printf("ID: %d\n", students[index].id);
        printf("Name: %s\n", students[index].name);
        printf("Course: %s\n", students[index].course);
        printf("Grade: %.2f\n", students[index].grade);
        printf("Age: %d\n", students[index].age);
    } else {
        printf("Student with ID %d not found!\n", search_id);
    }
}

void update_student(void) {
    int update_id;
    int index;
    int choice;
    
    printf("\n=== UPDATE STUDENT ===\n");
    printf("Enter student ID to update: ");
    scanf("%d", &update_id);
    
    index = find_student_by_id(update_id);
    
    if (index == -1) {
        printf("Student with ID %d not found!\n", update_id);
        return;
    }
    
    printf("\nCurrent student information:\n");
    printf("ID: %d\n", students[index].id);
    printf("Name: %s\n", students[index].name);
    printf("Course: %s\n", students[index].course);
    printf("Grade: %.2f\n", students[index].grade);
    printf("Age: %d\n", students[index].age);
    
    printf("\nWhat would you like to update?\n");
    printf("1. Name\n");
    printf("2. Course\n");
    printf("3. Grade\n");
    printf("4. Age\n");
    printf("5. Cancel\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    
    switch (choice) {
        case 1:
            printf("Enter new name: ");
            scanf(" %[^\n]", students[index].name);
            break;
        case 2:
            printf("Enter new course: ");
            scanf(" %[^\n]", students[index].course);
            break;
        case 3:
            printf("Enter new grade: ");
            scanf("%f", &students[index].grade);
            break;
        case 4:
            printf("Enter new age: ");
            scanf("%d", &students[index].age);
            break;
        case 5:
            printf("Update cancelled.\n");
            return;
        default:
            printf("Invalid choice!\n");
            return;
    }
    
    printf("Student information updated successfully!\n");
}

void delete_student(void) {
    int delete_id;
    int index;
    char confirm;
    
    printf("\n=== DELETE STUDENT ===\n");
    printf("Enter student ID to delete: ");
    scanf("%d", &delete_id);
    
    index = find_student_by_id(delete_id);
    
    if (index == -1) {
        printf("Student with ID %d not found!\n", delete_id);
        return;
    }
    
    printf("\nStudent to be deleted:\n");
    printf("ID: %d\n", students[index].id);
    printf("Name: %s\n", students[index].name);
    printf("Course: %s\n", students[index].course);
    printf("Grade: %.2f\n", students[index].grade);
    printf("Age: %d\n", students[index].age);
    
    printf("\nAre you sure you want to delete this student? (y/n): ");
    scanf(" %c", &confirm);
    
    if (confirm == 'y' || confirm == 'Y') {
        // Shift all students after the deleted one
        for (int i = index; i < student_count - 1; i++) {
            students[i] = students[i + 1];
        }
        student_count--;
        printf("Student deleted successfully!\n");
    } else {
        printf("Deletion cancelled.\n");
    }
}

void calculate_statistics(void) {
    if (student_count == 0) {
        printf("\nNo students found!\n");
        return;
    }
    
    float total_grade = 0;
    float highest_grade = students[0].grade;
    float lowest_grade = students[0].grade;
    int highest_index = 0;
    int lowest_index = 0;
    
    for (int i = 0; i < student_count; i++) {
        total_grade += students[i].grade;
        
        if (students[i].grade > highest_grade) {
            highest_grade = students[i].grade;
            highest_index = i;
        }
        
        if (students[i].grade < lowest_grade) {
            lowest_grade = students[i].grade;
            lowest_index = i;
        }
    }
    
    float average_grade = total_grade / student_count;
    
    printf("\n=== STATISTICS ===\n");
    printf("Total students: %d\n", student_count);
    printf("Average grade: %.2f\n", average_grade);
    printf("Highest grade: %.2f (Student: %s)\n", highest_grade, students[highest_index].name);
    printf("Lowest grade: %.2f (Student: %s)\n", lowest_grade, students[lowest_index].name);
}

void save_to_file(void) {
    FILE *file = fopen("students.txt", "w");
    if (file == NULL) {
        printf("Error: Could not create file!\n");
        return;
    }
    
    fprintf(file, "%d\n", student_count);
    for (int i = 0; i < student_count; i++) {
        fprintf(file, "%d\n%s\n%s\n%.2f\n%d\n",
                students[i].id,
                students[i].name,
                students[i].course,
                students[i].grade,
                students[i].age);
    }
    
    fclose(file);
    printf("Data saved to file successfully!\n");
}

void load_from_file(void) {
    FILE *file = fopen("students.txt", "r");
    if (file == NULL) {
        printf("No existing data file found. Starting with empty database.\n");
        return;
    }
    
    fscanf(file, "%d", &student_count);
    for (int i = 0; i < student_count; i++) {
        fscanf(file, "%d", &students[i].id);
        fscanf(file, " %[^\n]", students[i].name);
        fscanf(file, " %[^\n]", students[i].course);
        fscanf(file, "%f", &students[i].grade);
        fscanf(file, "%d", &students[i].age);
    }
    
    fclose(file);
    printf("Data loaded from file successfully!\n");
}

void display_menu(void) {
    printf("\n=== STUDENT MANAGEMENT MENU ===\n");
    printf("1. Add Student\n");
    printf("2. Display All Students\n");
    printf("3. Search Student\n");
    printf("4. Update Student\n");
    printf("5. Delete Student\n");
    printf("6. Calculate Statistics\n");
    printf("7. Save to File\n");
    printf("8. Exit\n");
    printf("================================\n");
}

int find_student_by_id(int id) {
    for (int i = 0; i < student_count; i++) {
        if (students[i].id == id) {
            return i;
        }
    }
    return -1;
}
