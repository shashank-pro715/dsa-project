
#include <stdio.h>
#include "reports.h"
#include "student.h"
#include "library.h"
#include "complaint.h"
#include "reservation.h"

void studentReport() {
    displayStudents();
}

void bookReport() {
    displayBooks();
}

void complaintReport() {
    displayComplaints();
}

void campusSummary() {
    int available = 0, issued = 0;
    int pending = 0, progress = 0, resolved = 0;

    for (int i = 0; i < bookCount; i++) {
        available += books[i].availableCopies;
        issued += books[i].totalCopies - books[i].availableCopies;
    }

    for (int i = 0; i < complaintCount; i++) {
        if (complaints[i].status == 1)
            pending++;
        else if (complaints[i].status == 2)
            progress++;
        else
            resolved++;
    }

    printf("\n========== CAMPUS SUMMARY ==========\n");
    printf("Registered Students : %d\n", studentCount);
    printf("Total Books         : %d\n", bookCount);
    printf("Available Copies    : %d\n", available);
    printf("Issued Copies       : %d\n", issued);
    printf("Total Reservations : %d\n", rear - front + 1);
    printf("Pending Complaints  : %d\n", pending);
    printf("In Progress         : %d\n", progress);
    printf("Resolved Complaints : %d\n", resolved);
    printf("====================================\n");
}
