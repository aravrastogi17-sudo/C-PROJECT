#ifndef BOOK_MANAGEMENT_H
#define BOOK_MANAGEMENT_H

#define MAX_BOOKS 100

struct Book {
    int no;
    char name[50];
    char author[50];
    int price;
    char date[20];
};

extern struct Book books[MAX_BOOKS];
extern int book_count;

int admin_login();
void add_book();
void show_books();
void search_books();
void delete_books();
void report();
void buy_books();
void clear_input();

#endif
