
#include <stdio.h>
#include <string.h>
#include "complaint.h"
#include "student.h"

Complaint complaints[MAX_COMPLAINTS];
int complaintCount = 0;
int complaintOrder = 0;

void registerComplaint() {
    if (complaintCount >= MAX_COMPLAINTS) {
        printf("Complaint limit reached!\n");
        return;
    }

    Complaint c;

    printf("Enter Complaint ID: ");
    scanf("%d", &c.complaintID);

    for (int i = 0; i < complaintCount; i++) {
        if (complaints[i].complaintID == c.complaintID) {
            printf("Complaint ID already exists!\n");
            return;
        }
    }

    printf("Enter Student ID: ");
    scanf("%d", &c.studentID);

    if (!studentExists(c.studentID)) {
        printf("Student not registered!\n");
        return;
    }

    printf("Enter Category: ");
    scanf(" %49[^\n]", c.category);

    printf("Enter Description: ");
    scanf(" %99[^\n]", c.description);

    printf("\n1. Critical\n2. High\n3. Medium\n4. Low\n");
    printf("Enter Priority: ");
    scanf("%d", &c.priority);

    if (c.priority < 1 || c.priority > 4) {
        printf("Invalid priority!\n");
        return;
    }

    c.status = 1;
    c.order = complaintOrder++;

    complaints[complaintCount++] = c;

    printf("Complaint registered successfully!\n");
}

void displayComplaints() {
    if (complaintCount == 0) {
        printf("No complaints available!\n");
        return;
    }

    printf("\nID\tStudent\tPriority\tStatus\n");

    for (int i = 0; i < complaintCount; i++) {
        printf("%d\t%d\t%d\t\t%d\n",
               complaints[i].complaintID,
               complaints[i].studentID,
               complaints[i].priority,
               complaints[i].status);
    }
}

void processComplaint() {
    int index = -1;

    for (int i = 0; i < complaintCount; i++) {
        if (complaints[i].status == 1) {
            if (index == -1 ||
                complaints[i].priority < complaints[index].priority ||
                (complaints[i].priority == complaints[index].priority &&
                 complaints[i].order < complaints[index].order)) {
                index = i;
            }
        }
    }

    if (index == -1) {
        printf("No pending complaints!\n");
        return;
    }

    printf("Next Complaint ID: %d\n",
           complaints[index].complaintID);

    complaints[index].status = 2;

    printf("Complaint is now In Progress!\n");
}

void updateComplaintStatus() {
    int id, status;

    printf("Enter Complaint ID: ");
    scanf("%d", &id);

    for (int i = 0; i < complaintCount; i++) {
        if (complaints[i].complaintID == id) {
            printf("1. Pending\n2. In Progress\n3. Resolved\n");
            printf("Enter New Status: ");
            scanf("%d", &status);

            if (status < 1 || status > 3) {
                printf("Invalid status!\n");
                return;
            }

            complaints[i].status = status;

            printf("Complaint status updated!\n");
            return;
        }
    }

    printf("Complaint not found!\n");
}

void checkComplaintStatus() {
    int id, found = 0;

    printf("Enter Complaint ID: ");
    scanf("%d", &id);

    for (int i = 0; i < complaintCount; i++) {
        if (complaints[i].complaintID == id) {
            printf("Complaint ID: %d\n", id);
            printf("Student ID: %d\n", complaints[i].studentID);

            if (complaints[i].status == 1)
                printf("Status: Pending\n");
            else if (complaints[i].status == 2)
                printf("Status: In Progress\n");
            else
                printf("Status: Resolved\n");

            found = 1;
            break;
        }
    }

    if (!found)
        printf("Complaint not found!\n");
}

