/*
 * Data Structures and Algorithms (DSA) Group Assignment
 * Section: 1
 * Group Members:
 */

// 1. Abdisa Ketema - ID: RU0018/16
// 2. Naol Melaku - ID: RU0771/16
// 3. Sara Ali - ID: RU0891/16
// 4. Sakariye Warsame - ID: RU1599/16

#include <iostream>
#include <cstring>
using namespace std;

class BookType {
private:
    class BookNode {
    public:
        char bookAuthor[50];
        char bookTitle[100];
        char bookISBN[20];
        char bookEdition[10];
        double bookPrice;
        BookNode* next;
    };

    BookNode* head;

public:
    BookType() {
        head = NULL;
    }

    void addBookAtStart() {
        BookNode* newNode = new BookNode();
        cout << "Enter Book Author: ";
        cin.ignore();
        cin.getline(newNode->bookAuthor, 50);
        cout << "Enter Book Title: ";
        cin.getline(newNode->bookTitle, 100);
        cout << "Enter Book ISBN: ";
        cin.getline(newNode->bookISBN, 20);
        cout << "Enter Book Edition: ";
        cin.getline(newNode->bookEdition, 10);
        cout << "Enter Book Price: ";
        cin >> newNode->bookPrice;
        newNode->next = head;
        head = newNode;
        cout << "Book added at the start successfully!" << endl;
    }

    void addBookAtEnd() {
        BookNode* newNode = new BookNode();
        cout << "Enter Book Author: ";
        cin.ignore();
        cin.getline(newNode->bookAuthor, 50);
        cout << "Enter Book Title: ";
        cin.getline(newNode->bookTitle, 100);
        cout << "Enter Book ISBN: ";
        cin.getline(newNode->bookISBN, 20);
        cout << "Enter Book Edition: ";
        cin.getline(newNode->bookEdition, 10);
        cout << "Enter Book Price: ";
        cin >> newNode->bookPrice;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            BookNode* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
        cout << "Book added at the end successfully!" << endl;
    }

    void addBookAtPosition(int position) {
        if (position < 1) {
            cout << "Invalid position!" << endl;
            return;
        }
        if (position == 1) {
            addBookAtStart();
            return;
        }

        BookNode* newNode = new BookNode();
        cout << "Enter Book Author: ";
        cin.ignore();
        cin.getline(newNode->bookAuthor, 50);
        cout << "Enter Book Title: ";
        cin.getline(newNode->bookTitle, 100);
        cout << "Enter Book ISBN: ";
        cin.getline(newNode->bookISBN, 20);
        cout << "Enter Book Edition: ";
        cin.getline(newNode->bookEdition, 10);
        cout << "Enter Book Price: ";
        cin >> newNode->bookPrice;

        BookNode* temp = head;
        for (int i = 1; i < position - 1 && temp != NULL; i++) {
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Position out of range!" << endl;
            delete newNode;
            return;
        }

        newNode->next = temp->next;
        temp->next = newNode;
        cout << "Book added at position " << position << " successfully!" << endl;
    }

    void removeBookFromStart() {
        if (head == NULL) {
            cout << "List is empty!" << endl;
            return;
        }
        BookNode* temp = head;
        head = head->next;
        delete temp;
        cout << "Book removed from start successfully!" << endl;
    }

    void removeBookFromEnd() {
        if (head == NULL) {
            cout << "List is empty!" << endl;
            return;
        }
        if (head->next == NULL) {
            delete head;
            head = NULL;
            cout << "Book removed from end successfully!" << endl;
            return;
        }

        BookNode* temp = head;
        while (temp->next->next != NULL) {
            temp = temp->next;
        }

        delete temp->next;
        temp->next = NULL;
        cout << "Book removed from end successfully!" << endl;
    }

    void removeBookFromPosition(int position) {
        if (head == NULL) {
            cout << "List is empty!" << endl;
            return;
        }
        if (position < 1) {
            cout << "Invalid position!" << endl;
            return;
        }
        if (position == 1) {
            removeBookFromStart();
            return;
        }

        BookNode* temp = head;
        for (int i = 1; i < position - 1 && temp != NULL; i++) {
            temp = temp->next;
        }

        if (temp == NULL || temp->next == NULL) {
            cout << "Position out of range!" << endl;
            return;
        }

        BookNode* toDelete = temp->next;
        temp->next = temp->next->next;
        delete toDelete;
        cout << "Book removed from position " << position << " successfully!" << endl;
    }

    void printBookInformation() {
        if (head == NULL) {
            cout << "List is empty!" << endl;
            return;
        }

        BookNode* temp = head;
        int position = 1;
        while (temp != NULL) {
            cout << "\nBook #" << position << " Information:" << endl;
            cout << "Author: " << temp->bookAuthor << endl;
            cout << "Title: " << temp->bookTitle << endl;
            cout << "ISBN: " << temp->bookISBN << endl;
            cout << "Edition: " << temp->bookEdition << endl;
            cout << "Price: $" << temp->bookPrice << endl;
            cout << "------------------------" << endl;
            temp = temp->next;
            position++;
        }
    }

    void searchBookByName(const char* title) {
        if (head == NULL) {
            cout << "List is empty!" << endl;
            return;
        }

        BookNode* temp = head;
        int position = 1;
        bool found = false;

        while (temp != NULL) {
            if (strcmp(temp->bookTitle, title) == 0) {
                cout << "\nBook found at position " << position << ":" << endl;
                cout << "Author: " << temp->bookAuthor << endl;
                cout << "Title: " << temp->bookTitle << endl;
                cout << "ISBN: " << temp->bookISBN << endl;
                cout << "Edition: " << temp->bookEdition << endl;
                cout << "Price: $" << temp->bookPrice << endl;
                found = true;
            }
            temp = temp->next;
            position++;
        }

        if (!found) {
            cout << "Book not found!" << endl;
        }
    }

    ~BookType() {
        BookNode* temp;
        while (head != NULL) {
            temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    cout << "DSA group Assignment \t Section-1" << endl;
    cout << "NAME\t\t\t ID" << endl;
    cout << "Abdisa Ketema\t\t RU0018/16" << endl;
    cout << "Naol Melaku\t\t RU0771/16" << endl;
    cout << "Sara Ali\t\t RU0891/16" << endl;
    cout << "Sakariye Warsame\t RU1599/16" << endl;

    BookType books;
    int choice, position;
    char searchTitle[100];

    while (true) {
        cout << "\nBook Management System" << endl;
        cout << "1. Add Book at Start" << endl;
        cout << "2. Add Book at End" << endl;
        cout << "3. Add Book at Specific Position" << endl;
        cout << "4. Remove Book from Start" << endl;
        cout << "5. Remove Book from End" << endl;
        cout << "6. Remove Book from Specific Position" << endl;
        cout << "7. Print Book Information" << endl;
        cout << "8. Search Book by Name" << endl;
        cout << "9. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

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
                books.removeBookFromPosition(position);
                break;
            case 7:
                books.printBookInformation();
                break;
            case 8:
                cout << "Enter book title to search: ";
                cin.ignore();
                cin.getline(searchTitle, 100);
                books.searchBookByName(searchTitle);
                break;
            case 9:
                cout << "Exiting program..." << endl;
                return 0;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }
    return 0;
}

