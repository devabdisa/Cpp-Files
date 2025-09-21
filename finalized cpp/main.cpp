#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>

using namespace std;

const int MAX_COURSES = 2;

struct Course {
    string id;
    string name;
    string instructor;
    int creditHour;
    string dept;
};

Course courses[MAX_COURSES] = {};

void openFile() {
    ofstream myfile;
    myfile.open("textt.txt" , ios::app);
    if (myfile.is_open()) {
        for (int i = 0; i < MAX_COURSES; i++) {
            myfile << courses[i].name << endl;
            myfile << courses[i].id << endl;
            myfile << courses[i].instructor << endl;
            myfile << courses[i].creditHour << endl;
            myfile << courses[i].dept << endl;
        }
        cout << "Records saved successfully!" << endl;
    } else {
        cout << "Cannot open the file!" << endl;
    }
    myfile.close();
}

void loadFile() {
    ifstream in("textt.txt" , ios::app);
    if (in.is_open()) {
        int i = 0;
        while (i < MAX_COURSES && in >> ws && getline(in, courses[i].name)) {
            getline(in, courses[i].id);
            getline(in, courses[i].instructor);
            in >> courses[i].creditHour;
            in.ignore();
            getline(in, courses[i].dept);
            i++;
        }
        cout << "Records loaded successfully!" << endl;
    } else {
        cout << "Cannot open the file!" << endl;
    }
    in.close();
}

void AddRecord() {
    string name, id, instructor, dept;
    int creditHour;
    cin.ignore();
    cout << "Enter Course ID - ";
    getline(cin, id);
    cout << "Course Name - ";
    getline(cin, name);
    cout << "Instructor - ";
    getline(cin, instructor);
    cout << "Credit Hour - ";
    cin >> creditHour;
    cin.ignore();
    cout << "Department - ";
    getline(cin, dept);
    for (int i = 0; i < MAX_COURSES; i++) {
        if (courses[i].id == "\0") {
            courses[i].id = id;
            courses[i].name = name;
            courses[i].instructor = instructor;
            courses[i].creditHour = creditHour;
            courses[i].dept = dept;
            break;
        }
    }
}

void listRecord() {
    system("CLS");
    cout << "Current Records" << endl;
    cout << "========================================================================================================================================================================================" << endl;
    int counter = 0;
    cout << setw(5) << "No." << " | " << setw(10) << "ID" << " | " << setw(20) << "NAME" << " | " << setw(20) << "INSTRUCTOR" << " | " << setw(5) << "CH" << " | " << setw(20) << "DEPT" << endl;
    cout << "----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------" << endl;
    for (int i = 0; i < MAX_COURSES; i++) {
        if (courses[i].id != "\0") {
            counter++;
            cout << setw(5) << counter << " | " << setw(10) << courses[i].id << " | " << setw(20) << courses[i].name << " | " << setw(20) << courses[i].instructor << " | " << setw(5) << courses[i].creditHour << " | " << setw(20) << courses[i].dept << endl;
        }
    }
    if (counter == 0) {
        cout << "There are no records found!" << endl;
    }
    cout << "==============================================================================================================================================================================================================================================" << endl;
}

void SearchRecord(string search) {
    system("CLS");
    int counter = 0;
    cout << "Current Records" << endl;
    cout << "========================================" << endl;
    for (int i = 0; i < MAX_COURSES; i++) {
        if (courses[i].id == search) {
            counter++;
            cout << setw(5) << counter << " | " << setw(10) << courses[i].id << " | " << setw(20) << courses[i].name << " | " << setw(20) << courses[i].instructor << " | " << setw(5) << courses[i].creditHour << " | " << setw(20) << courses[i].dept << endl;
            break;
        }
    }
    if (counter == 0) {
        cout << "There are no records found!" << endl;
    }
    cout << "========================================" << endl;
}

void UpdateRecord(string search) {
    system("CLS");
    string name, instructor, dept;
    int creditHour;
    int counter = 0;
    for (int i = 0; i < MAX_COURSES; i++) {
        if (courses[i].id == search) {
            cout << "Course Name - ";
            getline(cin, name);
            cout << "Instructor - ";
            getline(cin, instructor);
            cout << "Credit Hour - ";
            cin >> creditHour;
            cin.ignore();
            cout << "Department - ";
            getline(cin, dept);
            courses[i].name = name;
            courses[i].instructor = instructor;
            courses[i].creditHour = creditHour;
            courses[i].dept = dept;
            cout << "Updated successfully!" << endl;
            break;
        }
    }
    if (counter == 0) {
        cout << "There is no ID found!" << endl;
    }
    cout << "========================================" << endl;
}

void DeleteRecord(string search) {
    system("CLS");
    int counter = 0;
    for (int i = 0; i < MAX_COURSES; i++) {
        if (courses[i].id == search) {
            counter++;
            courses[i].id = "";
            courses[i].name = "";
            courses[i].instructor = "";
            courses[i].creditHour = 0;
            courses[i].dept = "";
            cout << "Deleted successfully!" << endl;
            break;
        }
    }
    if (counter == 0) {
        cout << "There is no ID found!" << endl;
    }
    cout << "========================================" << endl;
}

int main() {
    string courseID;
    int option;

    system("CLS");
    do {
        cout << "Menu (Enter 3 courses)" << endl;
        cout << " 1 - Create record" << endl;
        cout << " 2 - Update record" << endl;
        cout << " 3 - Delete record" << endl;
        cout << " 4 - Search record" << endl;
        cout << " 5 - Display record" << endl;
        cout << " 6 - save record to text-file" << endl;
        cout << " 7 - load from file " <<endl;
        cout << " 8 - exit! " <<endl;
        cout << " ==============================================" << endl;
        cout << "Select option - ";
        cin >> option;
        switch(option) {
            case 1: {
                AddRecord();
                system("CLS");
                break;
            }
            case 2: {
                cin.ignore();
                cout << "Search by ID - ";
                getline(cin, courseID);
                UpdateRecord(courseID);
                break;
            }
            case 3: {
                cin.ignore();
                cout << "Delete by ID - ";
                getline(cin, courseID);
                DeleteRecord(courseID);
                break;
            }
            case 4: {
                cin.ignore();
                cout << "Search by ID - ";
                getline(cin, courseID);
                SearchRecord(courseID);
                break;
            }
            case 5: {
                listRecord();
                break;
            }
            case 6: {
                openFile();
                system("CLS");
                break;
            }
            case 7: {
                loadFile();
                system("CLS");
                break;
            }
        }
    } while(option != 8);

    return 0;
}
