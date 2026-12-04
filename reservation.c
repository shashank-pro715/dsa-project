
#include <stdio.h>
#include "reservation.h"
#include "student.h"
#include "library.h"

Reservation queue[MAX_RESERVATIONS];
int front = 0, rear = -1;

void reserveBook() {
    int sid, bid;

    printf("Enter Student ID: ");
    scanf("%d", &sid);

    if (!studentExists(sid)) {
        printf("Student not registered!\n");
        return;
    }

    printf("Enter Book ID: ");
    scanf("%d", &bid);

    int found = 0;

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == bid) {
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Book not found!\n");
        return;
    }

    if (rear >= MAX_RESERVATIONS - 1) {
        printf("Reservation queue is full!\n");
        return;
    }

    for (int i = front; i <= rear; i++) {
        if (queue[i].studentID == sid &&
            queue[i].bookID == bid) {
            printf("Already reserved!\n");
            return;
        }
    }

    queue[++rear].studentID = sid;
    queue[rear].bookID = bid;

    printf("Book reserved successfully!\n");
}

void displayWaitingList() {
    if (front > rear) {
        printf("Waiting list is empty!\n");
        return;
    }

    int bid;
    printf("Enter Book ID: ");
    scanf("%d", &bid);

    printf("\nWaiting List for Book ID %d\n", bid);

    for (int i = front; i <= rear; i++) {
        if (queue[i].bookID == bid)
            printf("Student ID: %d\n", queue[i].studentID);
    }
}

void processReservation(int bookID) {
    if (front > rear)
        return;

    for (int i = front; i <= rear; i++) {
        if (queue[i].bookID == bookID) {
            printf("Reservation offered to Student ID: %d\n",
                   queue[i].studentID);

            for (int j = i; j < rear; j++)
                queue[j] = queue[j + 1];

            rear--;
            return;
        }
    }
}
