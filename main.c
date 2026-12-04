
#include <stdio.h>
#include "student.h"
#include "library.h"
#include "reservation.h"
#include "complaint.h"
#include "reports.h"

void studentMenu() {
    int choice, id;

    do {
        printf("\n===== STUDENT MANAGEMENT =====\n");
        printf("1. Register Student\n");
        printf("2. Update Student\n");
        printf("3. Remove Student\n");
        printf("4. Display Students\n");
        printf("5. Search Student\n");
        printf("0. Back\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: registerStudent(); break;
            case 2: updateStudent(); break;
            case 3: removeStudent(); break;
            case 4: displayStudents(); break;
            case 5:
                printf("Enter Student ID: ");
                scanf("%d", &id);
                searchStudent(id);
                break;
            case 0: break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 0);
}

void libraryMenu() {
    int choice;

    do {
        printf("\n===== LIBRARY MANAGEMENT =====\n");
        printf("1. Add Book\n");
        printf("2. Update Book\n");
        printf("3. Remove Book\n");
        printf("4. Display Books\n");
        printf("5. Search Book\n");
        printf("6. Issue Book\n");
        printf("7. Return Book\n");
        printf("0. Back\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addBook(); break;
            case 2: updateBook(); break;
            case 3: removeBook(); break;
            case 4: displayBooks(); break;
            case 5: searchBook(); break;
            case 6: issueBook(); break;
            case 7: returnBook(); break;
            case 0: break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 0);
}

void reservationMenu() {
    int choice;

    do {
        printf("\n===== BOOK RESERVATION =====\n");
        printf("1. Reserve Book\n");
        printf("2. Display Waiting List\n");
        printf("0. Back\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: reserveBook(); break;
            case 2: displayWaitingList(); break;
            case 0: break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 0);
}

void complaintMenu() {
    int choice;

    do {
        printf("\n===== COMPLAINT MANAGEMENT =====\n");
        printf("1. Register Complaint\n");
        printf("2. Display Complaints\n");
        printf("3. Process Next Complaint\n");
        printf("4. Update Complaint Status\n");
        printf("5. Check Complaint Status\n");
        printf("0. Back\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: registerComplaint(); break;
            case 2: displayComplaints(); break;
            case 3: processComplaint(); break;
            case 4: updateComplaintStatus(); break;
            case 5: checkComplaintStatus(); break;
            case 0: break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 0);
}

void reportsMenu() {
    int choice;

    do {
        printf("\n===== REPORTS =====\n");
        printf("1. Student Report\n");
        printf("2. Book Report\n");
        printf("3. Complaint Report\n");
        printf("4. Campus Summary\n");
        printf("0. Back\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: studentReport(); break;
            case 2: bookReport(); break;
            case 3: complaintReport(); break;
            case 4: campusSummary(); break;
            case 0: break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 0);
}

int main() {
    int choice;

    do {
        printf("\n");
        printf("====================================\n");
        printf("       CAMPUSASSIST SYSTEM\n");
        printf("====================================\n");
        printf("1. Student Management\n");
        printf("2. Library Management\n");
        printf("3. Book Reservation\n");
        printf("4. Complaint Management\n");
        printf("5. Reports\n");
        printf("0. Exit\n");
        printf("====================================\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
            return 1;

        switch (choice) {
            case 1: studentMenu(); break;
            case 2: libraryMenu(); break;
            case 3: reservationMenu(); break;
            case 4: complaintMenu(); break;
            case 5: reportsMenu(); break;
            case 0:
                printf("Thank you for using CampusAssist!\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 0);

    return 0;
}
