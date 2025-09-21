

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

#define MAX_STUDENTS 100

struct Student {
    int id;
    string name;
    string studentClass;
    double feeDue;
    double feePaid;
};

class SchoolFeeManagement {
private:
    Student students[MAX_STUDENTS];
    int studentCount;

public:
    SchoolFeeManagement() {
        studentCount = 0;
        loadFromFile();
    }

    void addStudent(int id, string name, string studentClass, double fee) {
        if (studentCount >= MAX_STUDENTS) {
            cout << "Cannot add more students. Maximum limit reached.\n";
            return;
        }
        students[studentCount].id = id;
        students[studentCount].name = name;
        students[studentCount].studentClass = studentClass;
        students[studentCount].feeDue = fee;
        students[studentCount].feePaid = 0.0;
        studentCount++;
        cout << "Student " << name << " added successfully.\n";
        saveToFile();
    }

    void updateStudent(int id, string newName, string newClass) {
        for (int i = 0; i < studentCount; i++) {
            if (students[i].id == id) {
                students[i].name = newName;
                students[i].studentClass = newClass;
                cout << "Student record updated successfully.\n";
                saveToFile();
                return;
            }
        }
        cout << "Student not found!\n";
    }

    void deleteStudent(int id) {
        for (int i = 0; i < studentCount; i++) {
            if (students[i].id == id) {
                for (int j = i; j < studentCount - 1; j++) {
                    students[j] = students[j + 1];
                }
                studentCount--;
                cout << "Student record deleted successfully.\n";
                saveToFile();
                return;
            }
        }
        cout << "Student not found!\n";
    }

    void processPayment(int id, double amount) {
        for (int i = 0; i < studentCount; i++) {
            if (students[i].id == id) {
                if (amount > students[i].feeDue) {
                    cout << "Error: Payment exceeds due amount!\n";
                    return;
                }
                students[i].feePaid += amount;
                students[i].feeDue -= amount;
                cout << "Payment of $" << amount << " received for " << students[i].name << ".\n";
                saveToFile();
                return;
            }
        }
        cout << "Student not found!\n";
    }

    void displayStudents() {
        cout << "\nStudent List:\n";
        cout << "----------------------------------------------------\n";
        cout << "ID\tName\t\tClass\tFee Due\tFee Paid\n";
        cout << "----------------------------------------------------\n";
        for (int i = 0; i < studentCount; i++) {
            cout << students[i].id << "\t" << students[i].name << "\t" << students[i].studentClass
                 << "\t$" << students[i].feeDue << "\t$" << students[i].feePaid << endl;
        }
        cout << "----------------------------------------------------\n";
    }

    void saveToFile() {
        ofstream file("students.txt");
        if (!file) {
            cout << "Error opening file for saving!\n";
            return;
        }
        file << studentCount << endl;
        for (int i = 0; i < studentCount; i++) {
            file << students[i].id << " " << students[i].name << " " << students[i].studentClass << " "
                 << students[i].feeDue << " " << students[i].feePaid << endl;
        }
        file.close();
    }

    void loadFromFile() {
        ifstream file("students.txt");
        if (!file) {
            cout << "No previous data found. Starting fresh...\n";
            return;
        }
        file >> studentCount;
        for (int i = 0; i < studentCount; i++) {
            file >> students[i].id >> students[i].name >> students[i].studentClass >> students[i].feeDue >> students[i].feePaid;
        }
        file.close();
    }
};


int main() {
    SchoolFeeManagement system;
    int choice, id;
    string name, studentClass;
    double fee, amount;

    while (true) {
        cout << "\nSchool Fee Management System\n";
        cout << "1. Add Student\n2. Update Student\n3. Delete Student\n4. Process Payment\n5. Display Students\n6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter ID: ";
                cin >> id;
                cout << "Enter Name: ";
                cin.ignore();
                getline(cin, name);
                cout << "Enter Class: ";
                cin >> studentClass;
                cout << "Enter Fee Amount: ";
                cin >> fee;
                system.addStudent(id, name, studentClass, fee);
                break;

            case 2:
                cout << "Enter Student ID to update: ";
                cin >> id;
                cout << "Enter New Name: ";
                cin.ignore();
                getline(cin, name);
                cout << "Enter New Class: ";
                cin >> studentClass;
                system.updateStudent(id, name, studentClass);
                break;

            case 3:
                cout << "Enter Student ID to delete: ";
                cin >> id;
                system.deleteStudent(id);
                break;

            case 4:
                cout << "Enter Student ID for payment: ";
                cin >> id;
                cout << "Enter Payment Amount: ";
                cin >> amount;
                system.processPayment(id, amount);
                break;

            case 5:
                system.displayStudents();
                break;

            case 6:
                cout << "Exiting system...\n";
                return 0;

            default:
                cout << "Invalid choice! Try again.\n";
        }
    }
}
