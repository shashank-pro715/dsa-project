
#ifndef LIBRARY_H
#define LIBRARY_H

#define MAX_BOOKS 500

typedef struct {
    int id;
    char title[100];
    char author[50];
    int totalCopies;
    int availableCopies;
} Book;

void addBook();
void updateBook();
void removeBook();
void displayBooks();
void searchBook();
void issueBook();
void returnBook();

#endif