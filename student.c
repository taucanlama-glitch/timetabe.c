#include <stdio.h>
#include <string.h>

// STEP 1: Define a Structure
struct Timetable {
    char day[15];
    char time[15];
    char subject[30];
};

// STEP 2: Global Array to store up to 50 classes
struct Timetable list[50];
int count = 0;

// Function Declarations
void addClass();
void viewTimetable();
void searchByDay();

// STEP 4: Main Menu
int main() {
    int choice;

    while (1) {
        printf("\n--- STUDENT TIMETABLE PLANNER ---\n");
        printf("1. Add Class\n");
        printf("2. View All Classes\n");
        printf("3. Search by Day\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addClass();
                break;
            case 2:
                viewTimetable();
                break;
            case 3:
                searchByDay();
                break;
            case 4:
                printf("Exiting program. Goodbye!\n");
                return 0;
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}

// STEP 3A: Function to Add a Class
void addClass() {
    printf("\nEnter Day (e.g., Sunday): ");
    scanf("%s", list[count].day);

    printf("Enter Time (e.g., 10:00AM): ");
    scanf("%s", list[count].time);

    printf("Enter Subject (use_underscore_for_spaces): ");
    scanf("%s", list[count].subject);

    count++; // Increase total class count
    printf("Class added successfully!\n");
}

// STEP 3B: Function to View All Classes
void viewTimetable() {
    if (count == 0) {
        printf("\nTimetable is empty!\n");
        return;
    }

    printf("\n%-15s %-15s %-25s\n", "DAY", "TIME", "SUBJECT");
    printf("--------------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        printf("%-15s %-15s %-25s\n", list[i].day, list[i].time, list[i].subject);
    }
}

// STEP 3C: Function to Search by Day
void searchByDay() {
    char searchDay[15];
    int found = 0;

    printf("\nEnter Day to search: ");
    scanf("%s", searchDay);

    printf("\nClasses on %s:\n", searchDay);
    for (int i = 0; i < count; i++) {
        // strcmp returns 0 if both strings match
        if (strcmp(list[i].day, searchDay) == 0) {
            printf("Time: %s | Subject: %s\n", list[i].time, list[i].subject);
            found = 1;
        }
    }

    if (found == 0) {
        printf("No classes found on %s.\n", searchDay);
    }
}
