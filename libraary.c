
#include <stdio.h>
#include <string.h>
#include "library.h"
#include "student.h"

Book books[MAX_BOOKS];
int bookCount = 0;

void addBook() {
    if (bookCount >= MAX_BOOKS) {
        printf("Book limit reached!\n");
        return;
    }

    Book b;

    printf("Enter Book ID: ");
    scanf("%d", &b.id);

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == b.id) {
            printf("Book already exists!\n");
            return;
        }
    }

    printf("Enter Book Title: ");
    scanf(" %99[^\n]", b.title);

    printf("Enter Author: ");
    scanf(" %49[^\n]", b.author);

    printf("Enter Total Copies: ");
    scanf("%d", &b.totalCopies);

    if (b.totalCopies <= 0) {
        printf("Invalid number of copies!\n");
        return;
    }

    b.availableCopies = b.totalCopies;
    books[bookCount++] = b;

    printf("Book added successfully!\n");
}

void updateBook() {
    int id;
    printf("Enter Book ID: ");
    scanf("%d", &id);

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {
            printf("Enter New Title: ");
            scanf(" %99[^\n]", books[i].title);

            printf("Enter New Author: ");
            scanf(" %49[^\n]", books[i].author);

            printf("Book updated successfully!\n");
            return;
        }
    }

    printf("Book not found!\n");
}

void removeBook() {
    int id;
    printf("Enter Book ID: ");
    scanf("%d", &id);

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {
            if (books[i].availableCopies != books[i].totalCopies) {
                printf("Cannot remove an issued book!\n");
                return;
            }

            for (int j = i; j < bookCount - 1; j++)
                books[j] = books[j + 1];

            bookCount--;
            printf("Book removed successfully!\n");
            return;
        }
    }

    printf("Book not found!\n");
}

void displayBooks() {
    printf("\nID\tTitle\t\tAuthor\t\tTotal\tAvailable\n");

    for (int i = 0; i < bookCount; i++) {
        printf("%d\t%-15s %-15s %d\t%d\n",
               books[i].id, books[i].title,
               books[i].author, books[i].totalCopies,
               books[i].availableCopies);
    }
}

void searchBook() {
    int id, found = 0;

    printf("Enter Book ID: ");
    scanf("%d", &id);

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == id) {
            printf("\nTitle: %s\nAuthor: %s\nTotal Copies: %d\nAvailable Copies: %d\n",
                   books[i].title, books[i].author,
                   books[i].totalCopies, books[i].availableCopies);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Book not found!\n");
}

void issueBook() {
    int sid, bid;

    printf("Enter Student ID: ");
    scanf("%d", &sid);

    if (!studentExists(sid)) {
        printf("Student not registered!\n");
        return;
    }

    printf("Enter Book ID: ");
    scanf("%d", &bid);

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == bid) {
            if (books[i].availableCopies > 0) {
                books[i].availableCopies--;
                printf("Book issued successfully!\n");
            } else {
                printf("No copies available! Reservation required.\n");
            }
            return;
        }
    }

    printf("Book not found!\n");
}

void returnBook() {
    int bid;

    printf("Enter Book ID: ");
    scanf("%d", &bid);

    for (int i = 0; i < bookCount; i++) {
        if (books[i].id == bid) {
            if (books[i].availableCopies < books[i].totalCopies) {
                books[i].availableCopies++;
                printf("Book returned successfully!\n");
            } else {
                printf("No issued copy found!\n");
            }
            return;
        }
    }

    printf("Book not found!\n");
}