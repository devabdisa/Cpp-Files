#include <iostream>

using namespace std;

struct nodeType {
    int info;
    nodeType *link;
};

nodeType *head = NULL, *current;

void addAtStart() {
    nodeType *temp = new nodeType;
    cout << "\nEnter number: ";
    cin >> temp->info;
    temp->link = NULL;
    if (head == NULL) {
        head = temp;
    } else {
        temp->link = head;
        head = temp;
    }
    cout << "\nData is successfully stored at the beginning";
}

void addAtEnd() {
    nodeType *temp = new nodeType;
    cout << "\nEnter number: ";
    cin >> temp->info;
    temp->link = NULL;
    if (head == NULL) {
        head = temp;
    } else {
        current = head;
        while (current->link != NULL) {
            current = current->link;
        }
        current->link = temp;
    }
    cout << "\nData is successfully stored at the end";
}

void addAtSpecificPosition(int position) {
    nodeType *temp = new nodeType;
    cout << "\nEnter number: ";
    cin >> temp->info;
    temp->link = NULL;
    if (head == NULL) {
        head = temp;
    } else {
        nodeType *prev = NULL;
        current = head;
        for (int i = 1; i < position && current != NULL; i++) {
            prev = current;
            current = current->link;
        }
        temp->link = current;
        if (prev != NULL) {
            prev->link = temp;
        } else {
            head = temp;
        }
    }
    cout << "\nData is successfully stored at the specific position";
}

void removeAtStart() {
    nodeType *temp;
    if (head == NULL) {
        cout << "\nList is Empty";
    } else {
        temp = head;
        head = head->link;
        delete temp;
    }
    cout << "\nData is successfully removed from the beginning";
}

void removeAtEnd() {
    nodeType *prev = NULL;
    if (head == NULL) {
        cout << "\nList is Empty";
    } else {
        current = head;
        while (current->link != NULL) {
            prev = current;
            current = current->link;
        }
        if (prev != NULL) {
            prev->link = NULL;
        } else {
            head = NULL;
        }
        delete current;
    }
    cout << "\nData is successfully removed from the end";
}

void removeAtSpecificPosition(int position) {
    nodeType *prev = NULL;
    if (head == NULL) {
        cout << "\nList is Empty";
    } else {
        current = head;
        int i = 1;
        while (i < position && current != NULL) {
            prev = current;
            current = current->link;
            i++;
        }
        if (current != NULL) {
            if (prev != NULL) {
                prev->link = current->link;
            } else {
                head = current->link;
            }
            delete current;
        }
    }
    cout << "\nData is successfully removed from the specific position";
}

void printNodeType() {
    if (head == NULL) {
        cout << "\nList is empty";
    } else {
        current = head;
        cout << "\nData in the list: ";
        while (current != NULL) {
            cout << "\t" << current->info;
            current = current->link;
        }
    }
}

int main() {
    int op, add_position, rem_position;

    Menu:
        cout << "\nPress 1 to add number at the beginning";
        cout << "\nPress 2 to add number at the end";
        cout << "\nPress 3 to add number at a specific position";
        cout << "\nPress 4 to remove number from the beginning";
        cout << "\nPress 5 to remove number from the end";
        cout << "\nPress 6 to remove number from a specific position";
        cout << "\nPress 7 to print nodeType numbers";
        cout << "\nPress 0 to exit";
        cout << "\nEnter operation ";
        cin >> op;

        switch (op) {
            case 1:
                addAtStart();
                break;
            case 2:
                addAtEnd();
                break;
            case 3:
                cout << "Enter position: ";
                cin >> add_position;
                addAtSpecificPosition(add_position);
                break;
            case 4:
                removeAtStart();
                break;
            case 5:
                removeAtEnd();
                break;
            case 6:
                cout << "Enter position: ";
                cin >> rem_position;
                removeAtSpecificPosition(rem_position);
                break;
            case 7:
                printNodeType();
                break;
            case 0:
                return 0;
            default:
                cout << "\nInvalid option. Please try again.";
        }
     goto Menu;

    return 0;
}
