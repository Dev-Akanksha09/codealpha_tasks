
#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student s[100];
    int choice, count = 0, i, searchRoll;

    do {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                if (count < 100) {
                    printf("Enter roll number: ");
                    scanf("%d", &s[count].rollNo);

                    printf("Enter name: ");
                    scanf(" %49[^\n]", s[count].name);

                    printf("Enter marks: ");
                    scanf("%f", &s[count].marks);

                    count++;
                    printf("Student added successfully!\n");
                } else {
                    printf("Student limit reached!\n");
                }
                break;

            case 2:
                for (i = 0; i < count; i++) {
                    printf("\nRoll Number: %d\n", s[i].rollNo);
                    printf("Name: %s\n", s[i].name);
                    printf("Marks: %.2f\n", s[i].marks);
                }
                if (count == 0) {
                    printf("No students available.\n");
                }
                break;

            case 3:
                printf("Enter roll number to search: ");
                scanf("%d", &searchRoll);

                for (i = 0; i < count; i++) {
                    if (s[i].rollNo == searchRoll) {
                        printf("Student Found!\n");
                        printf("Name: %s\n", s[i].name);
                        printf("Marks: %.2f\n", s[i].marks);
                        break;
                    }
                }

                if (i == count) {
                    printf("Student not found!\n");
                }
                break;

            case 4:
                printf("Exiting program. Goodbye!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}
