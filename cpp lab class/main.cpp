#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int id;
    int age;
    string dep;
    int year;
    struct Address {
        string street;
        string city;
        int homenum;
    } studentAddress;

public:
    Student() {}

    Student(string n, int i, int a, string d, int y, string s, string c, int hn) {
        name = n;
        id = i;
        age = a;
        dep = d;
        year = y;
        studentAddress.street = s;
        studentAddress.city = c;
        studentAddress.homenum = hn;
    }

    Student(const Student& other) {
        name = other.name;
        id = other.id;
        age = other.age;
        dep = other.dep;
        year = other.year;
        studentAddress = other.studentAddress;
    }

    void displayData() {
        cout << "Data of student:" << endl;
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Age: " << age << endl;
        cout << "Department: " << dep << endl;
        cout << "Year: " << year << endl;
        cout << "Address:" << endl;
        cout << "Street: " << studentAddress.street << endl;
        cout << "City: " << studentAddress.city << endl;
        cout << "Home Number: " << studentAddress.homenum << endl;
    }
};

int main() {
    Student student1;
    Student student2("Abdisa",1816, 19, "software engineering", 2, "jimma", "kitto", 000);
    Student student3 = student1;

    cout << "Data of student2:" << endl;
    student2.displayData();

    cout << "\nData of student3 (copied from student1):" << endl;
    student3.displayData();

    return 0;
}
