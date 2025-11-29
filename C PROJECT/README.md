# Book Management System

This project is a simple **C-based Book Management System** that allows an admin to perform basic operations on a collection of books stored in memory. The system is modularized using separate `.c` and `.h` files.

---

## 📌 Features

### **Admin Login**

* The system requires an admin to log in using preset credentials.
* Username: `UPES`
* Password: `UPES123`

### **Functionalities**

* **Add Book**: Insert new book details (ID, name, author, price, date).
* **Show Books**: Display all stored books.
* **Search Books**: Find a book using its ID.
* **Delete Books**: Remove selected books from memory.
* **Report**: Display all books in a formatted table.
* **Buy Books**: Purchase and automatically remove a book.
* **Exit**: Close the program.

---

## 📁 File Structure

```
project-folder/
│
├── book_management.c        # Main implementation file
├── book_management.h        # Header file with declarations
├── main.c                   # Program entry point (optional)
├── README.md                # Documentation
└── flowchart.md             # System flowchart
```

---

## 🔧 How to Compile

Use any GCC-based compiler:

```bash
gcc main.c book_management.c -o BookSystem
```

Run the program:

```bash
./BookSystem
```

---

## 📜 Functions Overview

* `admin_login()` – Handles login authentication
* `add_book()` – Adds books to the system
* `show_books()` – Displays all books
* `search_books()` – Searches books by ID
* `delete_books()` – Deletes books interactively
* `report()` – Generates a formatted list
* `buy_books()` – Buys and removes a book
* `clear_input()` – Input buffer management

---

## 🚀 Future Improvements (Optional)

* Add file handling (saving/loading from disk)
* Improve menu UI
* Add sorting or filtering features
* Use dynamic memory instead of fixed-size arrays

---

## © Author

Simple academic project for demonstrating basic C programming concepts, modular coding and file separation.
