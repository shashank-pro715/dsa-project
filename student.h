
#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STUDENTS 500

typedef struct {
    int id;
    char name[50];
    char department[30];
    float marks;
} Student;

void registerStudent();
void updateStudent();
void removeStudent();
void displayStudents();
void searchStudent(int id);
int studentExists(int id);

#endif