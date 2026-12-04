
#ifndef RESERVATION_H
#define RESERVATION_H

#define MAX_RESERVATIONS 500

typedef struct {
    int studentID;
    int bookID;
} Reservation;

void reserveBook();
void displayWaitingList();
void processReservation(int bookID);

#endif
