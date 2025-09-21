// GROUP-MEMBERS
// NAME                  ID
//1.TADESE DADI ----- RU0982/16
//2.NEBIYU YASIN------RU0798/16
//3.HAYDER MOHAMED----RU0489/16
//4.Lealem getahun----RR2081/15
#include<iostream>
#include<cstring> // For string manipulation with char arrays
using namespace std;

struct bookType {
    char bookAuthor[100]; // Assuming max 99 characters + null terminator
    char bookTitle[100];
    char bookISBN[20];
    char bookEdition[50];
    double bookPrice;
    bookType* link;
};

bookType* head = NULL;

void addBookAtStart() {
    bookType* temp = new bookType;
    cout << "\nEnter Book Author: ";
    cin.getline(temp->bookAuthor, 100); // Use cin.getline for char arrays
    cout << "Enter Book Title: ";
    cin.getline(temp->bookTitle, 100);
    cout << "Enter Book ISBN: ";
    cin.getline(temp->bookISBN, 20);
    cout << "Enter Book Edition: ";
    cin.getline(temp->bookEdition, 50);
    cout << "Enter Book Price: ";
    cin >> temp->bookPrice;
    cin.ignore(); // Consume the newline character left in the buffer

    temp->link = head;
    head = temp;
    cout << "\nBook successfully added at the beginning.";
}

void addBookAtEnd() {
    bookType* temp = new bookType;
    cout << "\nEnter Book Author: ";
    cin.getline(temp->bookAuthor, 100);
    cout << "Enter Book Title: ";
    cin.getline(temp->bookTitle, 100);
    cout << "Enter Book ISBN: ";
    cin.getline(temp->bookISBN, 20);
    cout << "Enter Book Edition: ";
    cin.getline(temp->bookEdition, 50);
    cout << "Enter Book Price: ";
    cin >> temp->bookPrice;
    cin.ignore();

    temp->link = NULL;

    if (head == NULL) {
        head = temp;
    } else {
        bookType* current = head;
        while (current->link != NULL) {
            current = current->link;
        }
        current->link = temp;
    }
    cout << "\nBook successfully added at the end.";
}

void addBookAtSpecificPosition(int position) {
    bookType* temp = new bookType;
    cout << "\nEnter Book Author: ";
    cin.getline(temp->bookAuthor, 100);
    cout << "Enter Book Title: ";
    cin.getline(temp->bookTitle, 100);
    cout << "Enter Book ISBN: ";
    cin.getline(temp->bookISBN, 20);
    cout << "Enter Book Edition: ";
    cin.getline(temp->bookEdition, 50);
    cout << "Enter Book Price: ";
    cin >> temp->bookPrice;
    cin.ignore();

    temp->link = NULL;

    if (position == 1 || head == NULL) {
        temp->link = head;
        head = temp;
    } else {
        bookType* prev = NULL;
        bookType* curr = head;
        for (int i = 1; i < position && curr != NULL; i++) {
            prev = curr;
            curr = curr->link;
        }
        if (prev != NULL) {
            temp->link = curr;
            prev->link = temp;
        }
    }
    cout << "\nBook successfully added at the specific position.";
}

void removeBookFromStart() {
    if (head == NULL) {
        cout << "\nList is empty.";
        return;
    }
    bookType* temp = head;
    head = head->link;
    delete temp;
    cout << "\nBook successfully removed from the beginning.";
}

void removeBookFromEnd() {
    if (head == NULL) {
        cout << "\nList is empty.";
        return;
    }
    if (head->link == NULL) {
        delete head;
        head = NULL;
    } else {
        bookType* prev = NULL;
        bookType* curr = head;
        while (curr->link != NULL) {
            prev = curr;
            curr = curr->link;
        }
        prev->link = NULL;
        delete curr;
    }
    cout << "\nBook successfully removed from the end.";
}

void removeBookFromSpecificPosition(int position) {
    if (head == NULL) {
        cout << "\nList is empty.";
        return;
    }
    if (position == 1) {
        removeBookFromStart();
        return;
    }
    bookType* prev = NULL;
    bookType* curr = head;
    for (int i = 1; i < position && curr != NULL; i++) {
        prev = curr;
        curr = curr->link;
    }
    if (curr != NULL) {
        prev->link = curr->link;
        delete curr;
        cout << "\nBook successfully removed from specific position.";
    } else {
        cout << "\nInvalid position.";
    }
}

void printBookInformation() {
    if (head == NULL) {
        cout << "\nList is empty.";
        return;
    }
    bookType* current = head;
    cout << "\nBooks in the list:\n";
    while (current != NULL) {
        cout << "Author: " << current->bookAuthor << endl;
        cout << "Title: " << current->bookTitle << endl;
        cout << "ISBN: " << current->bookISBN << endl;
        cout << "Edition: " << current->bookEdition << endl;
        cout << "Price: " << current->bookPrice << endl;
        cout << "----------------------" << endl;
        current = current->link;
    }
}

void searchBookByName(const char* title) {
    if (head == NULL) {
        cout << "\nList is empty.";
        return;
    }
    bookType* current = head;
    bool found = false;
    while (current != NULL) {
        if (strcmp(current->bookTitle, title) == 0) { // Use strcmp for char array comparison
            cout << "\nBook found:\n";
            cout << "Author: " << current->bookAuthor << endl;
            cout << "Title: " << current->bookTitle << endl;
            cout << "ISBN: " << current->bookISBN << endl;
            cout << "Edition: " << current->bookEdition << endl;
            cout << "Price: " << current->bookPrice << endl;
            cout << "----------------------" << endl;
            found = true;
        }
        current = current->link;
    }
    if (!found) {
        cout << "\nBook with title '" << title << "' not found.";
    }
}

int main() {
    int op;
    do {
        cout << "\n\nMenu:";
        cout << "\n1. Add Book at the beginning";
        cout << "\n2. Add Book at the end";
        cout << "\n3. Add Book at a specific position";
        cout << "\n4. Remove Book from the beginning";
        cout << "\n5. Remove Book from the end";
        cout << "\n6. Remove Book from a specific position";
        cout << "\n7. Print Book Information";
        cout << "\n8. Search Book by Name";
        cout << "\n0. Exit";
        cout << "\nSelect the operation: ";
        cin >> op;
        cin.ignore(); // Consume the newline character

        switch (op) {
            case 1:
                addBookAtStart();
                break;
            case 2:
                addBookAtEnd();
                break;
            case 3: {
                int add_position;
                cout << "\nEnter the position: ";
                cin >> add_position;
                cin.ignore();
                addBookAtSpecificPosition(add_position);
                break;
            }
            case 4:
                removeBookFromStart();
                break;
            case 5:
                removeBookFromEnd();
                break;
            case 6: {
                int rem_position;
                cout << "\nEnter the position: ";
                cin >> rem_position;
                cin.ignore();
                removeBookFromSpecificPosition(rem_position);
                break;
            }
            case 7:
                printBookInformation();
                break;
            case 8: {
                char search_title[100];
                cout << "\nEnter book title to search: ";
                cin.getline(search_title, 100);
                searchBookByName(search_title);
                break;
            }
            case 0:
                cout << "\nExiting...";
                break;
            default:
                cout << "\nIncorrect choice, try again.";
                break;
        }
    } while (op != 0);

    return 0;
}
