#include <iostream>
#include <string>

using namespace std;

struct StudentType {
    string name;
    string id;
    double gpa;
};

int st_size = 0; // Global variable

void setStudentInfo(StudentType& student) {
    cout << "\n Enter student Name: ";
    cin >> student.name;
    cout << "\n Enter student ID: ";
    cin >> student.id;
    cout << "\n Enter student GPA: ";
    cin >> student.gpa;
    cout << "\n \n Student Information is successfully stored  \n \n";
}

void printStudentInfo(StudentType student[]) {
    cout << "\n \t Name \t  ID  \t GPA";
    for (int i = 0; i < st_size; i++) { // Fix loop condition
        cout << "\n \t " << student[i].name << "\t" << student[i].id << "\t" << student[i].gpa;
    }
    cout << "\n \n Student Information is successfully displayed";
}

void sortStudentByName(StudentType student[]) {
    StudentType temp;
    bool flag;
    for (int i = 0; i < st_size - 1; i++) {
        flag = false;
        for (int j = 0; j < st_size - 1 - i; j++) {
            if (student[j].name > student[j + 1].name) {
                temp = student[j];
                student[j] = student[j + 1];
                student[j + 1] = temp;
                flag = true;
            }
        }
        if (!flag) {
            break;
        }
    }
    cout << "\n Students information is successfully sorted by Name.";
}

void sortStudentById(StudentType student[]) {
    int smallest;
    StudentType temp;
    for (int i = 0; i < st_size - 1; i++) {
        smallest = i;
        for (int j = i + 1; j < st_size; j++) {
            if (student[j].id < student[smallest].id) {
                smallest = j;
            }
        }
        if (smallest != i) {
            temp = student[smallest];
            student[smallest] = student[i];
            student[i] = temp;
        }
    }
    cout << "\n Students information is successfully sorted by ID.";
}

void sortStudentByGPA(StudentType student[]) {
    int smallest;
    StudentType temp;
    for (int i = 0; i < st_size - 1; i++) {
        smallest = i;
        for (int j = i + 1; j < st_size; j++) {
            if (student[j].gpa < student[smallest].gpa) {
                smallest = j;
            }
        }
        if (smallest != i) {
            temp = student[smallest];
            student[smallest] = student[i];
            student[i] = temp;
        }
    }
    cout << "\n Students information is successfully sorted by GPA.";
}
/*
int main() {
    int op;
    StudentType student[10];

    Menu: // Label
        cout << "\n Press 1 to enter new student information";
        cout << "\n Press 2 to print out student information";
        cout << "\n Press 3 to sort student information by Name";
        cout << "\n Press 4 to sort student information by ID";
        cout << "\n Press 5 to sort student information by GPA";

        cout << "\n \n Select Task: ";
        cin >> op;

        switch (op) {
        case 1:
            setStudentInfo(student[st_size]);
            st_size++;
            goto Menu;
            break;
        case 2:
            printStudentInfo(student);
            goto Menu;
            break;
        case 3:
            sortStudentByName(student);
            goto Menu;
            break;
        case 4:
            sortStudentById(student);
            goto Menu;
            break;
        case 5:
            sortStudentByGPA(student);
            goto Menu;
            break;
        default:
            cout << "\n Wrong choice. Try Again!!";
            goto Menu;
            break;
        }

    return 0;
}
*/
int main() {
    int op;
    StudentType student[10];

    do {
        cout << "\n Press 1 to enter new student information";
        cout << "\n Press 2 to print out student information";
        cout << "\n Press 3 to sort student information by Name";
        cout << "\n Press 4 to sort student information by ID";
        cout << "\n Press 5 to sort student information by GPA";

        cout << "\n \n Select Task: ";
        cin >> op;

        switch (op) {
            case 1:
                setStudentInfo(student[st_size]);
                st_size++;
                break;
            case 2:
                printStudentInfo(student);
                break;
            case 3:
                sortStudentByName(student);
                break;
            case 4:
                sortStudentById(student);
                break;
            case 5:
                sortStudentByGPA(student);
                break;
            default:
                cout << "\n Wrong choice. Try Again!!";
                break;
        }
    } while (op >= 1 && op <= 5);

    return 0;
}
