#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 100

struct Book {
    int no;
    char name[50];
    char author[50];
    int price;
    char date[20];
};

struct Book books[MAX_BOOKS];
int book_count = 0;

const char admin_username[] = "UPES";
const char admin_password[] = "UPES123";

void clear_input() {
    while (getchar() != '\n');
}

int admin_login() {
    char username[50], password[50];
    while (1) {
        printf("Enter admin username: ");
        scanf("%49s", username);
        printf("Enter admin password: ");
        scanf("%49s", password);

        if (strcmp(username, admin_username) == 0 && strcmp(password, admin_password) == 0) {
            return 1;
        }
        printf("Incorrect username or password\n");
    }
}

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
            i--;  // to check moved book on current index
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
                // Delete the book after buying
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

int main() {
    char ch;
    if (!admin_login()) {
        return 0;
    }
    while (1) {
        printf("\nA: AddBook\nB: ShowBooks\nC: SearchBooks\nD: DelBooks\nE: Report\nF: BuyBooks\nG: Exit\n");
        printf("Enter choice: ");
        scanf(" %c", &ch);
        clear_input();
        switch (ch) {
            case 'A': case 'a': add_book(); break;
            case 'B': case 'b': show_books(); break;
            case 'C': case 'c': search_books(); break;
            case 'D': case 'd': delete_books(); break;
            case 'E': case 'e': report(); break;
            case 'F': case 'f': buy_books(); break;
            case 'G': case 'g': return 0;
            default: printf("Invalid option.\n");
        }
    }
    return 0;
}
