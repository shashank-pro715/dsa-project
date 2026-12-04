
#include <stdio.h>
#include <string.h>
#include "student.h"

Student students[MAX_STUDENTS];
int studentCount = 0;

int studentExists(int id) {
    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == id)
            return 1;
    }
    return 0;
}

void registerStudent() {
    if (studentCount >= MAX_STUDENTS) {
        printf("Student limit reached!\n");
        return;
    }

    Student s;

    printf("Enter Student ID: ");
    scanf("%d", &s.id);

    if (studentExists(s.id)) {
        printf("Student already exists!\n");
        return;
    }

    printf("Enter Name: ");
    scanf(" %49[^\n]", s.name);

    printf("Enter Department: ");
    scanf(" %29[^\n]", s.department);

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    students[studentCount++] = s;

    printf("Student registered successfully!\n");
}

void searchStudent(int id) {
    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == id) {
            printf("\nID: %d\nName: %s\nDepartment: %s\nMarks: %.2f\n",
                   students[i].id, students[i].name,
                   students[i].department, students[i].marks);
            return;
        }
    }

    printf("Student not found!\n");
}

void updateStudent() {
    int id;
    printf("Enter Student ID: ");
    scanf("%d", &id);

    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == id) {
            printf("Enter New Name: ");
            scanf(" %49[^\n]", students[i].name);

            printf("Enter New Department: ");
            scanf(" %29[^\n]", students[i].department);

            printf("Enter New Marks: ");
            scanf("%f", &students[i].marks);

            printf("Student updated successfully!\n");
            return;
        }
    }

    printf("Student not found!\n");
}

void removeStudent() {
    int id;
    printf("Enter Student ID: ");
    scanf("%d", &id);

    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == id) {
            for (int j = i; j < studentCount - 1; j++)
                students[j] = students[j + 1];

            studentCount--;
            printf("Student removed successfully!\n");
            return;
        }
    }

    printf("Student not found!\n");
}

void displayStudents() {
    if (studentCount == 0) {
        printf("No student records available!\n");
        return;
    }

    printf("\nID\tName\t\tDepartment\tMarks\n");

    for (int i = 0; i < studentCount; i++) {
        printf("%d\t%-15s %-15s %.2f\n",
               students[i].id,
               students[i].name,
               students[i].department,
               students[i].marks);
    }
}