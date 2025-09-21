#include <iostream>
#include <string>

using namespace std;

struct Student {
    int id;
    string name;
    int age;
    float marks;
};

int main() {
    // Define two student variables
    Student student1, student2;

    // Input details for student 1
    cout << "Enter details for Student 1:\n";
    cout << "Enter Student ID: ";
    cin >> student1.id;
    cin.ignore(); // Clear buffer for name input
    cout << "Enter Student Name: ";
    getline(cin, student1.name);
    cout << "Enter Student Age: ";
    cin >> student1.age;
    cout << "Enter Student Marks: ";
    cin >> student1.marks;

    // Input details for student 2
    cout << "\nEnter details for Student 2:\n";
    cout << "Enter Student ID: ";
    cin >> student2.id;
    cin.ignore(); // Clear buffer for name input
    cout << "Enter Student Name: ";
    getline(cin, student2.name);
    cout << "Enter Student Age: ";
    cin >> student2.age;
    cout << "Enter Student Marks: ";
    cin >> student2.marks;

    // Display student information
    cout << "\n----------------------------\n";
    cout << "Displaying Student Information\n";
    cout << "----------------------------\n";

    cout << "\nStudent 1:\n";
    cout << "ID: " << student1.id << endl;
    cout << "Name: " << student1.name << endl;
    cout << "Age: " << student1.age << endl;
    cout << "Marks: " << student1.marks << endl;

    cout << "\nStudent 2:\n";
    cout << "ID: " << student2.id << endl;
    cout << "Name: " << student2.name << endl;
    cout << "Age: " << student2.age << endl;
    cout << "Marks: " << student2.marks << endl;

    return 0;
}
