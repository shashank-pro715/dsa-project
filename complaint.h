
#ifndef COMPLAINT_H
#define COMPLAINT_H

#define MAX_COMPLAINTS 500

typedef struct {
    int complaintID;
    int studentID;
    char category[50];
    char description[100];
    int priority;
    int status;
    int order;
} Complaint;

void registerComplaint();
void displayComplaints();
void processComplaint();
void updateComplaintStatus();
void checkComplaintStatus();

#endif
