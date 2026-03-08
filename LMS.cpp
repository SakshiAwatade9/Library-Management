#include <iostream>
#include <vector>
using namespace std;

// Class for Book
class Book {
private:
    int id;
    string title;
    string author;
    int quantity;

public:
    // Constructor
    Book(int id, string title, string author, int quantity) {
        this->id = id;
        this->title = title;
        this->author = author;
        this->quantity = quantity;
    }

    int getId() {
        return id;
    }

    string getTitle() {
        return title;
    }

    string getAuthor() {
        return author;
    }

    int getQuantity() {
        return quantity;
    }

    void setQuantity(int q) {
        quantity = q;
    }

    void display() {
        cout << "ID: " << id << " | " << title << " by " << author
             << " | Quantity: " << quantity << endl;
    }
};

// Class for Library
class Library {
private:
    vector<Book> books;

public:

    // Add Book
    void addBook() {
        int id, quantity;
        string title, author;

        cout << "Enter Book ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Book Author: ";
        getline(cin, author);

        cout << "Enter Quantity: ";
        cin >> quantity;

        books.push_back(Book(id, title, author, quantity));

        cout << "Book added successfully!\n";
    }

    // Display Books
    void displayBooks() {
        if (books.empty()) {
            cout << "No books available in the library.\n";
        } else {
            cout << "\nList of Books:\n";
            for (auto &b : books) {
                b.display();
            }
        }
    }

    // Search Book
    void searchBook() {
        int id;
        cout << "Enter Book ID to search: ";
        cin >> id;

        bool found = false;

        for (auto &b : books) {
            if (b.getId() == id) {
                cout << "Book Found: ";
                b.display();
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "Book not found.\n";
        }
    }

    // Issue Book
    void issueBook() {
        int id;
        cout << "Enter Book ID to issue: ";
        cin >> id;

        bool found = false;

        for (auto &b : books) {
            if (b.getId() == id) {
                found = true;

                if (b.getQuantity() > 0) {
                    b.setQuantity(b.getQuantity() - 1);
                    cout << "Book issued successfully!\n";
                    cout << "Remaining Quantity: " << b.getQuantity() << endl;
                } else {
                    cout << "Sorry! This book is out of stock.\n";
                }

                break;
            }
        }

        if (!found) {
            cout << "Book not found.\n";
        }
    }

    // Return Book
    void returnBook() {
        int id;
        cout << "Enter Book ID to return: ";
        cin >> id;

        bool found = false;

        for (auto &b : books) {
            if (b.getId() == id) {
                found = true;

                b.setQuantity(b.getQuantity() + 1);

                cout << "Book returned successfully!\n";
                cout << "Updated Quantity: " << b.getQuantity() << endl;

                break;
            }
        }

        if (!found) {
            cout << "Invalid Book ID. Book not found in library.\n";
        }
    }
};

// Main Function
int main() {

    Library library;
    int choice;

    do {
        cout << "\n====== LIBRARY MANAGEMENT SYSTEM ======\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                library.addBook();
                break;

            case 2:
                library.displayBooks();
                break;

            case 3:
                library.searchBook();
                break;

            case 4:
                library.issueBook();
                break;

            case 5:
                library.returnBook();
                break;

            case 6:
                cout << "Exiting... Thank you for using Library Management System!\n";
                break;

            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 6);

    return 0;
}