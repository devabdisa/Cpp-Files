#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>

using namespace std;

const int MAX_COURSES = 3;  // Set a maximum limit for the number of courses
int maxrow;  // Declare maxrow as a global variable

// Define a structure for course information
struct Course {
    string id;
    string name;
    string instructor;
    int creditHour;
    string dept;
};

// Array of Course structures
Course courses[MAX_COURSES] = {};

// Function to open the file and save records
void openFile() {
    // Open a file to write the course records
    ofstream myfile;
    myfile.open("text.txt");
    if (myfile.is_open()) {
        // Write each course record to the file
        for (int i = 0; i < maxrow; i++) {
            myfile << "\ncourse name - " << courses[i].name << endl;
            myfile << "course id - " << courses[i].id << endl;
            myfile << "course instructor - " << courses[i].instructor << endl;
            myfile << "course credit-hour - " << courses[i].creditHour << endl;
            myfile << "course department - " << courses[i].dept << endl;
        }
    } else {
        cout << "Cannot open the file!" << endl;
    }
    myfile.close();
}

// Function to add a new course record
void AddRecord() {
    // Prompt user to enter course information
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
    // Find an empty slot in the courses array and add the new course
    for (int i = 0; i < maxrow; i++) {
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

// Function to list all course records
void listRecord() {
    // Display all existing course records in a table format
    system("CLS");
    cout << "Current Records" << endl;
    cout << "=============================================================================================================================================================================================================================================" << endl;
    int counter = 0;
    cout << setw(5) << "No." << " | " << setw(10) << "ID" << " | " << setw(20) << "NAME" << " | " << setw(20) << "INSTRUCTOR" << " | " << setw(5) << "CH" << " | " << setw(20) << "DEPT" << endl;
    cout << "---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------" << endl;
    for (int i = 0; i < maxrow; i++) {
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

// Function to search for a course record by ID
void SearchRecord(string search) {
    // Search for a course record by the provided ID and display its details
    system("CLS");
    int counter = 0;
    cout << "Current Records" << endl;
    cout << "========================================" << endl;
    for (int i = 0; i < maxrow; i++) {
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

// Function to update a course record by ID
void UpdateRecord(string search) {
    // Update a course record with new information based on the provided ID
    system("CLS");
    string name, instructor, dept;
    int creditHour;
    int counter = 0;
    for (int i = 0; i < maxrow; i++) {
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

// Function to delete a course record by ID
void DeleteRecord(string search) {
    // Delete a course record based on the provided ID
    system("CLS");
    int counter = 0;
    for (int i = 0; i < maxrow; i++) {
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

    // Ask the user to input the value for maxrow
    cout << "Enter the number of courses (up to " << MAX_COURSES << "): ";
    cin >> maxrow;

    // Ensure maxrow does not exceed the maximum limit
    if (maxrow > MAX_COURSES) {
        maxrow = MAX_COURSES;
    }

    system("CLS");
    do {
        cout << "Menu" << endl;
        cout << " 1 - Create record" << endl;
        cout << " 2 - Update record" << endl;
        cout << " 3 - Delete record" << endl;
        cout << " 4 - Search record" << endl;
        cout << " 5 - Display record" << endl;
        cout << " 6 - Load Record" << endl;
        cout << " 7 - Exit and save record to text-file" << endl;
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
                // LoadFile(); // Uncomment if you have implemented the LoadFile function
                break;
            }
            case 7: {
                openFile();
                system("CLS");
                break;
            }
        }
    } while(option != 7);

    return 0;
}
