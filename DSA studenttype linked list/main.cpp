#include <iostream>
using namespace std;

struct studentType{
    string name;
    string id;
    double gpa;
    studentType *next;
};
studentType *head=NULL,*current;

void addStudentAtStart()
{
    studentType *temp = new studentType;
   cout << "\nEnter number: ";
    cin >> temp->name;
    cout << "\nEnter id: ";
    cin >> temp->id;
    cout << "\nEnter gpa: ";
    cin >> temp->gpa;

    temp->next = NULL;
    if (head == NULL) {
        head = temp;
    } else {
    temp->next = head;
        head = temp;
    }
    cout << "\nData is successfully stored at the beginning";
}

void addStudentAtEnd()
{
    studentType *temp = new studentType;
    cout << "\nEnter number: ";
    cin >> temp->name;
    cout << "\nEnter id: ";
    cin >> temp->id;
    cout << "\nEnter gpa: ";
    cin >> temp->gpa;

    temp->next = NULL;

    if (head == NULL) {
        head = temp;
    } else {
        current = head;
        while (current->next != NULL) {
            current = current->next;
        }
        current->next = temp;
    }
    cout << "\nData is successfully stored at the end";
}

void removeStudentAtStart ()
{
    studentType *temp;

    if (head == NULL) {
        cout << "\nList is Empty";
    } else {
        temp = head;
        head = head->next;
        delete temp;
    }
    cout << "\nData is successfully removed from the beginning";
}
 void removeStudentAtEnd ()
 {
     studentType *prev = NULL;
    if (head == NULL) {
        cout << "\nList is Empty";
    } else {
        current = head;
        while (current->next != NULL) {
            prev    = current;
            current = current->next;
        }
        if (prev != NULL) {
            prev->next = NULL;
        } else {
            head = NULL;
        }
        delete current;
    }
    cout << "\nData is successfully removed from the end";
 }

void printstudent()
 {
    if (head == NULL) {
        cout << "\nList is empty";
    } else {
        current = head;
        cout << "\nData in the list: ";
        while (current != NULL) {
            cout << "\t" << current->name<<"\t"<<current->id<<"\t"<<current->gpa;
            current = current->next;
        }
    }
 }
int main()
{

    int op;

    Menu:
        cout << "\nPress 1 to add number at the beginning";
        cout << "\nPress 2 to add number at the end";
        cout << "\nPress 3 to remove number from the beginning";
        cout << "\nPress 4 to remove number from the end";
        cout << "\nPress 5 to print nodeType numbers";
        cout << "\nPress 0 to exit";
        cout << "\nEnter operation ";
        cin >> op;
switch (op) {
            case 1:
                addStudentAtStart();
                break;
            case 2:
                addStudentAtEnd();
                break;

                case 3:
                removeStudentAtStart ();
                break;
                case 4:
                removeStudentAtEnd ();
                break;

                case 5:
                printstudent();
                break;
            case 0:
                return 0;
            default:
                cout << "\nInvalid option. Please try again.";
        }
     goto Menu;
    return 0;
}
