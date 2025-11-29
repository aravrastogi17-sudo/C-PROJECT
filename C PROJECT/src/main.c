#include <stdio.h>
#include "bookstore.h"

int main() {
    char ch;
    
    if (!admin_login()) {
        return 0;
    }
    
    while (1) {
        printf("\nA: AddBook\nB: ShowBooks\nC: SearchBooks\nD: DelBooks\nE: Report\nF: BuyBooks\nG: Exit\n");
        printf("Enter choice: ");
        scanf(" %c", &ch);
        
        // Clear input buffer after reading char
        while (getchar() != '\n');
        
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
