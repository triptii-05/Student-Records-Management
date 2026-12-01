#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

struct Student s[100];
int count = 0;

void addStudent() {
    printf("Enter Roll Number: ");
    scanf("%d", &s[count].rollNo);

    printf("Enter Name: ");
    scanf("%s", s[count].name);

    printf("Enter Marks: ");
    scanf("%f", &s[count].marks);

    count++;

    printf("Student Added Successfully!\n");
}

void displayStudents() {
    int i;

    if (count == 0) {
        printf("No Records Found!\n");
    } else {
        for (i = 0; i < count; i++) {
            printf("\nRoll Number: %d", s[i].rollNo);
            printf("\nName: %s", s[i].name);
            printf("\nMarks: %.2f\n", s[i].marks);
        }
    }
}

void searchStudent() {
    int roll, i, found = 0;

    printf("Enter Roll Number to Search: ");
    scanf("%d", &roll);

    for (i = 0; i < count; i++) {
        if (s[i].rollNo == roll) {
            printf("\nStudent Found!");
            printf("\nName: %s", s[i].name);
            printf("\nMarks: %.2f\n", s[i].marks);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Student Not Found!\n");
    }
}

/* NEW: dashboard */
void dashboard() {
    int i, j, pass = 0, top = 0, low = 0;
    int g[5] = {0, 0, 0, 0, 0};
    char grades[5] = {'A', 'B', 'C', 'D', 'F'};
    float total = 0;

    printf("\n==============================");
    printf("\n          DASHBOARD");
    printf("\n==============================");

    if (count == 0) {
        printf("\nNo records yet.");
    } else {
        for (i = 0; i < count; i++) {
            total = total + s[i].marks;

            if (s[i].marks > s[top].marks) top = i;
            if (s[i].marks < s[low].marks) low = i;
            if (s[i].marks >= 40) pass++;

            if (s[i].marks >= 90) g[0]++;
            else if (s[i].marks >= 75) g[1]++;
            else if (s[i].marks >= 60) g[2]++;
            else if (s[i].marks >= 40) g[3]++;
            else g[4]++;
        }

        printf("\nTotal Students : %d", count);
        printf("\nAverage Marks  : %.2f", total / count);
        printf("\nTopper         : %s (%.2f)", s[top].name, s[top].marks);
        printf("\nLowest         : %s (%.2f)", s[low].name, s[low].marks);
        printf("\nPassed         : %d", pass);
        printf("\nFailed         : %d", count - pass);

        printf("\n\nGrades:");
        for (i = 0; i < 5; i++) {
            printf("\n  %c : ", grades[i]);
            for (j = 0; j < g[i]; j++) {
                printf("*");
            }
            printf(" (%d)", g[i]);
        }
    }

    printf("\n==============================");
}

int main() {
    int choice;

    do {
        dashboard();   /* NEW: shows dashboard every time */

        printf("\n\n--- STUDENT RECORD MANAGEMENT ---");
        printf("\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Exit");

        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                printf("Thank You!");
                break;

            default:
                printf("Invalid Choice!");
        }

    } while (choice != 4);

    return 0;
}
