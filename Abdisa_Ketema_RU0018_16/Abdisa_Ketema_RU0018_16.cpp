#include <iostream>
#include <cstring>
using namespace std;

const int MAX_SIZE = 10;
int currentSize = 0;

class StudentType {
    char studentName[50];
    char studentId[20];
    char studentDepartment[50];
    int studentAge;
    double studentGpa;

public:
    StudentType() {
        strcpy(studentName, "");
        strcpy(studentId, "");
        strcpy(studentDepartment, "");
        studentAge = 0;
        studentGpa = 0.0;
    }

    StudentType(const char* name, const char* id, const char* department, int age, double gpa) {
        strcpy(studentName, name);
        strcpy(studentId, id);
        strcpy(studentDepartment, department);
        studentAge = age;
        studentGpa = gpa;
    }

    void setData() {
        cin.ignore();
        cout << "Enter Name: ";
        cin.get(studentName, 50);
        cin.ignore();
        cout << "Enter ID: ";
        cin.get(studentId, 20);
        cin.ignore();
        cout << "Enter Department: ";
        cin.get(studentDepartment, 50);
        cin.ignore();
        cout << "Enter Age: ";
        cin >> studentAge;
        cout << "Enter GPA: ";
        cin >> studentGpa;
    }

    void printData() const {
        cout << studentName << "\t" << studentId << "\t" << studentDepartment << "\t"
             << studentAge << "\t" << studentGpa << endl;
    }

    void printStudents(StudentType students[]) {
        if (currentSize == 0) {
            cout << "No students to display!" << endl;
            return;
        }
        cout << "Name\tID\tDepartment\tAge\tGPA\n";
        for (int i = 0; i < currentSize; i++) {
            students[i].printData();
        }
    }

    void sortByName(StudentType students[]) {
        if (currentSize == 0) {
            cout << "No students to sort!" << endl;
            return;
        }
        for (int i = 0; i < currentSize - 1; i++) {
            for (int j = 0; j < currentSize - i - 1; j++) {
                if (strcmp(students[j].studentName, students[j + 1].studentName) > 0) {
                    StudentType temp = students[j];
                    students[j] = students[j + 1];
                    students[j + 1] = temp;
                }
            }
        }
        cout << "Students sorted by name." << endl;
        printStudents(students);
    }

    void sortById(StudentType students[]) {
        if (currentSize == 0) {
            cout << "No students to sort!" << endl;
            return;
        }
        for (int i = 0; i < currentSize - 1; i++) {
            int smallest = i;
            for (int j = i + 1; j < currentSize; j++) {
                if (strcmp(students[j].studentId, students[smallest].studentId) < 0) {
                    smallest = j;
                }
            }
            if (smallest != i) {
                StudentType temp = students[smallest];
                students[smallest] = students[i];
                students[i] = temp;
            }
        }
        cout << "Students sorted by ID." << endl;
        printStudents(students);
    }

    void searchById(StudentType students[], const char* idToSearch) const {
        if (currentSize == 0) {
            cout << "No students to search!" << endl;
            return;
        }
        for (int i = 0; i < currentSize; i++) {
            if (strcmp(students[i].studentId, idToSearch) == 0) {
                cout << "Student Found:\n";
                students[i].printData();
                return;
            }
        }
        cout << "Student with ID " << idToSearch << " not found." << endl;
    }

    void deleteById(StudentType students[], const char* idToDelete) {
        if (currentSize == 0) {
            cout << "No students to delete!" << endl;
            return;
        }
        for (int i = 0; i < currentSize; i++) {
            if (strcmp(students[i].studentId, idToDelete) == 0) {
                for (int j = i; j < currentSize - 1; j++) {
                    students[j] = students[j + 1];
                }
                currentSize--;
                cout << "Student with ID " << idToDelete << " deleted." << endl;
                printStudents(students);
                return;
            }
        }
        cout << "Student with ID " << idToDelete << " not found." << endl;
    }
};

int main() {
    StudentType students[MAX_SIZE];
    StudentType studentObj;
    int userChoice;

    do {
        cout << "\nPress 1 to Add Student";
        cout << "\nPress 2 to Print Students";
        cout << "\nPress 3 to Sort by Name";
        cout << "\nPress 4 to Sort by ID";
        cout << "\nPress 5 to Search by ID";
        cout << "\nPress 6 to Delete by ID";
        cout << "\nPress 7 to Exit";
        cout << "\nChoose an option: ";
        cin >> userChoice;

        switch (userChoice) {
            case 1:
                if (currentSize < MAX_SIZE) {
                    students[currentSize].setData();
                    currentSize++;
                } else {
                    cout << "Student list is full!" << endl;
                }
                break;
            case 2:
                studentObj.printStudents(students);
                break;
            case 3:
                studentObj.sortByName(students);
                break;
            case 4:
                studentObj.sortById(students);
                break;
            case 5: {
                char searchId[20];
                cin.ignore();
                cout << "Enter ID to search: ";
                cin.get(searchId, 20);
                studentObj.searchById(students, searchId);
                break;
            }
            case 6: {
                char deleteId[20];
                cin.ignore();
                cout << "Enter ID to delete: ";
                cin.get(deleteId, 20);
                studentObj.deleteById(students, deleteId);
                break;
            }
            case 7:
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice! Try again." << endl;
        }
    } while (userChoice != 7);

    return 0;
}
