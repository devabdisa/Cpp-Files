#include <iostream>
#include <string>
#include <limits> // For numeric_limits
using namespace std;

struct BookNode {
    string bookAuthor;
    string bookTitle;
    string bookISBN;
    string bookEdition;
    double bookPrice;
    BookNode* next;
};

class BookList {
private:
    BookNode* head;

    // Helper function to input book data
    void inputBookData(BookNode* newNode) {
        cout << "Enter Book Author: ";
        getline(cin, newNode->bookAuthor);

        cout << "Enter Book Title: ";
        getline(cin, newNode->bookTitle);

        cout << "Enter Book ISBN: ";
        getline(cin, newNode->bookISBN);

        cout << "Enter Book Edition: ";
        getline(cin, newNode->bookEdition);

        cout << "Enter Book Price: $";
        while (!(cin >> newNode->bookPrice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Enter a valid price: $";
        }
        cin.ignore(); // Clear the newline left by cin
    }

public:
    BookList() : head(nullptr) {}

    // Destructor (Rule of Three)
    ~BookList() {
        BookNode* current = head;
        while (current != nullptr) {
            BookNode* next = current->next;
            delete current;
            current = next;
        }
    }

    // Disable copying (Rule of Three)
    BookList(const BookList&) = delete;
    BookList& operator=(const BookList&) = delete;

    // Add book at the beginning
    void addBookAtStart() {
        BookNode* newNode = new BookNode();
        inputBookData(newNode);
        newNode->next = head;
        head = newNode;
        cout << "Book added at the start successfully!\n";
    }

    // Add book at the end
    void addBookAtEnd() {
        BookNode* newNode = new BookNode();
        inputBookData(newNode);
        newNode->next = nullptr;

        if (head == nullptr) {
            head = newNode;
        } else {
            BookNode* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
        cout << "Book added at the end successfully!\n";
    }

    // Add book at a specific position (1-based index)
    void addBookAtPosition(int position) {
        if (position < 1) {
            cout << "Invalid position! Must be >= 1.\n";
            return;
        }

        if (position == 1) {
            addBookAtStart();
            return;
        }

        BookNode* newNode = new BookNode();
        inputBookData(newNode);

        BookNode* temp = head;
        for (int i = 1; i < position - 1 && temp != nullptr; i++) {
            temp = temp->next;
        }

        if (temp == nullptr) {
            cout << "Position out of range!\n";
            delete newNode;
            return;
        }

        newNode->next = temp->next;
        temp->next = newNode;
        cout << "Book added at position " << position << " successfully!\n";
    }

    // Remove book from the start
    void removeBookFromStart() {
        if (head == nullptr) {
            cout << "List is empty! No book to remove.\n";
            return;
        }

        BookNode* temp = head;
        head = head->next;
        delete temp;
        cout << "Book removed from the start successfully!\n";
    }

    // Remove book from the end
    void removeBookFromEnd() {
        if (head == nullptr) {
            cout << "List is empty! No book to remove.\n";
            return;
        }

        if (head->next == nullptr) {
            delete head;
            head = nullptr;
            cout << "Book removed from the end successfully!\n";
            return;
        }

        BookNode* temp = head;
        while (temp->next->next != nullptr) {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = nullptr;
        cout << "Book removed from the end successfully!\n";
    }

    // Remove book from a specific position (1-based index)
    void removeBookFromPosition(int position) {
        if (head == nullptr) {
            cout << "List is empty! No book to remove.\n";
            return;
        }

        if (position < 1) {
            cout << "Invalid position! Must be >= 1.\n";
            return;
        }

        if (position == 1) {
            removeBookFromStart();
            return;
        }

        BookNode* temp = head;
        for (int i = 1; i < position - 1 && temp != nullptr; i++) {
            temp = temp->next;
        }

        if (temp == nullptr || temp->next == nullptr) {
            cout << "Position out of range!\n";
            return;
        }

        BookNode* toDelete = temp->next;
        temp->next = temp->next->next;
        delete toDelete;
        cout << "Book removed from position " << position << " successfully!\n";
    }

    // Print all books
    void printBookInformation() {
        if (head == nullptr) {
            cout << "List is empty! No books to display.\n";
            return;
        }

        BookNode* temp = head;
        int bookCount = 1;
        while (temp != nullptr) {
            cout << "\nBook #" << bookCount << ":\n";
            cout << "Author: " << temp->bookAuthor << "\n";
            cout << "Title: " << temp->bookTitle << "\n";
            cout << "ISBN: " << temp->bookISBN << "\n";
            cout << "Edition: " << temp->bookEdition << "\n";
            cout << "Price: $" << temp->bookPrice << "\n";
            cout << "------------------------\n";
            temp = temp->next;
            bookCount++;
        }
    }

    // Search book by title
    void searchBookByName(const string& title) {
        if (head == nullptr) {
            cout << "List is empty! No books to search.\n";
            return;
        }

        BookNode* temp = head;
        int position = 1;
        bool found = false;

        while (temp != nullptr) {
            if (temp->bookTitle == title) {
                cout << "\nBook found at position " << position << ":\n";
                cout << "Author: " << temp->bookAuthor << "\n";
                cout << "Title: " << temp->bookTitle << "\n";
                cout << "ISBN: " << temp->bookISBN << "\n";
                cout << "Edition: " << temp->bookEdition << "\n";
                cout << "Price: $" << temp->bookPrice << "\n";
                found = true;
            }
            temp = temp->next;
            position++;
        }

        if (!found) {
            cout << "Book not found!\n";
        }
    }
};

int main() {
    cout << "DSA Group Assignment - Section 2\n";
    cout << "NAME\t\t\tID\n";
    cout << "Abdi Tadesse\t\tRU0010/16\n";
    cout << "Bamlak Tesfaye\t\tRR0355/15\n";
    cout << "Efeson Uliso\t\tRU0294/16\n";
    cout << "Chalchisa Shiferaw\tRU0221/16\n";

    BookList books;
    int choice, position;
    string searchTitle;

    while (true) {
        cout << "\nBook Management System\n";
        cout << "1. Add Book at Start\n";
        cout << "2. Add Book at End\n";
        cout << "3. Add Book at Position\n";
        cout << "4. Remove Book from Start\n";
        cout << "5. Remove Book from End\n";
        cout << "6. Remove Book from Position\n";
        cout << "7. Print All Books\n";
        cout << "8. Search Book by Title\n";
        cout << "9. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // Clear newline after cin

        switch (choice) {
            case 1:
                books.addBookAtStart();
                break;
            case 2:
                books.addBookAtEnd();
                break;
            case 3:
                cout << "Enter position: ";
                cin >> position;
                cin.ignore();
                books.addBookAtPosition(position);
                break;
            case 4:
                books.removeBookFromStart();
                break;
            case 5:
                books.removeBookFromEnd();
                break;
            case 6:
                cout << "Enter position: ";
                cin >> position;
                cin.ignore();
                books.removeBookFromPosition(position);
                break;
            case 7:
                books.printBookInformation();
                break;
            case 8:
                cout << "Enter book title to search: ";
                getline(cin, searchTitle);
                books.searchBookByName(searchTitle);
                break;
            case 9:
                cout << "Exiting program...\n";
                return 0;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    }
    return 0;
}
