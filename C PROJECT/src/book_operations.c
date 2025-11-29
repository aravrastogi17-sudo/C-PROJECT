#include <stdio.h>
#include <string.h>
#include "bookstore.h"

struct Book books[MAX_BOOKS];
int book_count = 0;

void add_book() {
    char choice;
    do {
        if (book_count >= MAX_BOOKS) {
            printf("Book storage full!\n");
            return;
        }

        printf("Enter book number: ");
        scanf("%d", &books[book_count].no);
        clear_input();

        printf("Enter book name: ");
        fgets(books[book_count].name, sizeof(books[book_count].name), stdin);
        books[book_count].name[strcspn(books[book_count].name, "\n")] = 0;

        printf("Enter author name: ");
        fgets(books[book_count].author, sizeof(books[book_count].author), stdin);
        books[book_count].author[strcspn(books[book_count].author, "\n")] = 0;

        printf("Enter price: ");
        scanf("%d", &books[book_count].price);
        clear_input();

        printf("Enter purchase date (DD/MM/YYYY): ");
        fgets(books[book_count].date, sizeof(books[book_count].date), stdin);
        books[book_count].date[strcspn(books[book_count].date, "\n")] = 0;

        book_count++;

        printf("Continue adding books? (Y/N): ");
        scanf(" %c", &choice);
        clear_input();
    } while (choice == 'Y' || choice == 'y');
}

void show_books() {
    int i;
    if (book_count == 0) {
        printf("No books available.\n");
        return;
    }
    printf("Books Report\n");
    for (i = 0; i < book_count; i++) {
        printf("Book No.: %d | Name: %s | Author: %s | Price: %d | Date: %s\n",
               books[i].no, books[i].name, books[i].author, books[i].price, books[i].date);
    }
}

void search_books() {
    int id, found, i;
    char choice;
    if (book_count == 0) {
        printf("No books available.\n");
        return;
    }
    do {
        printf("Enter Book ID to search: ");
        scanf("%d", &id);
        clear_input();
        found = 0;
        for (i = 0; i < book_count; i++) {
            if (books[i].no == id) {
                printf("Book No.: %d | Name: %s | Author: %s | Price: %d | Date: %s\n",
                       books[i].no, books[i].name, books[i].author, books[i].price, books[i].date);
                found = 1;
                break;
            }
        }
        if (!found) {
            printf("Book %d not found.\n", id);
        }
        printf("Search again? (Y/N): ");
        scanf(" %c", &choice);
        clear_input();
    } while (choice == 'Y' || choice == 'y');
}

void delete_books() {
    int i;
    char choice;
    if (book_count == 0) {
        printf("No books to delete.\n");
        return;
    }
    for (i = 0; i < book_count; i++) {
        printf("Book No.: %d | Name: %s | Author: %s | Price: %d | Date: %s\n",
               books[i].no, books[i].name, books[i].author, books[i].price, books[i].date);
        printf("Delete this book? (Y/N): ");
        scanf(" %c", &choice);
        clear_input();
        if (choice == 'Y' || choice == 'y') {
            int j;
            for (j = i; j < book_count - 1; j++) {
                books[j] = books[j + 1];
            }
            book_count--;
            i--;
        }
    }
}

void report() {
    int i;
    if (book_count == 0) {
        printf("No books available.\n");
        return;
    }
    printf("\n%-8s %-40s %-15s %-8s %-15s\n",
           "NO", "NAME", "AUTHOR", "PRICE", "DATE");
    for (i = 0; i < book_count; i++) {
        printf("%-8d %-40s %-15s %-8d %-15s\n",
               books[i].no, books[i].name, books[i].author, books[i].price, books[i].date);
    }
}

void buy_books() {
    int id, i, found;
    char choice;
    if (book_count == 0) {
        printf("No books available.\n");
        return;
    }
    do {
        printf("Enter book number to buy: ");
        scanf("%d", &id);
        clear_input();
        found = 0;
        for (i = 0; i < book_count; i++) {
            if (books[i].no == id) {
                printf("Book Found → %d | %s | %s | %d | %s\n",
                       books[i].no, books[i].name, books[i].author, books[i].price, books[i].date);
                found = 1;
                break;
            }
        }
        if (!found) {
            printf("Book not found!\n");
        } else {
            printf("Do you want to buy this book? (Y/N): ");
            scanf(" %c", &choice);
            clear_input();
            if (choice == 'Y' || choice == 'y') {
                int j;
                for (j = i; j < book_count - 1; j++) {
                    books[j] = books[j + 1];
                }
                book_count--;
                printf("Book purchased and removed from list.\n");
            }
        }
        printf("Buy another? (Y/N): ");
        scanf(" %c", &choice);
        clear_input();
        if (choice == 'N' || choice == 'n') {
            break;
        }
    } while (1);
}
