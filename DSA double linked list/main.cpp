#include <iostream>
using namespace std;

struct nodeType {
    int info;
    nodeType *prev;
    nodeType *next;
};

nodeType *head = NULL, *tail = NULL;

void addAtStartDLL() {
    nodeType *temp = new nodeType;
    cout << "\nEnter number: ";
    cin >> temp->info;
    temp->prev = NULL;
    temp->next = head;
    if (head == NULL) {
        head = temp;
        tail = temp;
    } else {
        head->prev = temp;
        head = temp;
    }
    cout << "\nData is successfully stored at the beginning\n";
}

void addAtEndDLL() {
    nodeType *temp = new nodeType;
    cout << "\nEnter number: ";
    cin >> temp->info;
    temp->next = NULL;
    if (head == NULL) {
        temp->prev = NULL;
        head = temp;
        tail = temp;
    } else {
        temp->prev = tail;
        tail->next = temp;
        tail = temp;
    }
    cout << "\nData is successfully stored at the end";
}

void removeAtStartDLL() {
    if (head == NULL) {
        cout << "\nList is Empty";
    } else {
        nodeType *temp = head;
        head = head->next;
        if (head != NULL) {
            head->prev = NULL;
        } else {
            tail = NULL;
        }
        delete temp;
        cout << "\nData is successfully removed from the beginning";
    }
}

void removeAtEndDLL() {
    if (tail == NULL) {
        cout << "\nList is Empty";
    } else {
        nodeType *temp = tail;
        tail = tail->prev;
        if (tail != NULL) {
            tail->next = NULL;
        } else {
            head = NULL;
        }
        delete temp;
        cout << "\nData is successfully removed from the end";
    }
}

void printNodeType() {
    if (head == NULL) {
        cout << "\nList is empty\n";
    } else {
        nodeType *current = head;
        cout << "\nData in the list: ";
        while (current != NULL) {
            cout << "\t" << current->info;
            current = current->next;
        }
        cout << endl;
    }
}

int main() {
    int op;

   Menu:
        cout << "\nPress 1 to add number at the beginning";
        cout << "\nPress 2 to add number at the end";
        cout << "\nPress 3 to remove number from the beginning";
        cout << "\nPress 4 to remove number from the end";
        cout << "\nPress 5 to print nodeType numbers";
        cout << "\nPress 0 to exit";
        cout << "\nEnter operation: ";
        cin >> op;

        switch (op) {
            case 1:
                addAtStartDLL();
                break;
            case 2:
                addAtEndDLL();
                break;
            case 3:
                removeAtStartDLL();
                break;
            case 4:
                removeAtEndDLL();
                break;
            case 5:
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
