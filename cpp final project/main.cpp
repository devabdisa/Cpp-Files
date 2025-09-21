#include <iostream>
#include <string>
#include <fstream>


using namespace std;


struct Course {
    string id;
    string name;
    string instructor;
    int creditHour;
    string dept;
};

Course courses[3];

// Function to list all course records
void listRecords() {
    ifstream myfile("courses.txt");
     myfile.seekg(0, ios::beg);
        for (int i = 0; i < 3; i++) {
            if (!courses[i].id.empty()) {
                cout << "Course ID: " << courses[i].id << endl;
                cout << "Course Name: " << courses[i].name << endl;
                cout << "Instructor: " << courses[i].instructor << endl;
                cout << "Credit Hour: " << courses[i].creditHour << endl;
                cout << "Department: " << courses[i].dept << endl;
                cout << "-----------------------------" << endl;

        }
    }

    myfile.close();
}

void openFile() {
    ofstream myfile("courses.txt");
    if (myfile.is_open()) {
        for (int i = 0; i < 3; i++) {
            if (!courses[i].id.empty()) {
                myfile << "Course ID: " << courses[i].id << endl;
                myfile << "Course Name: " << courses[i].name << endl;
                myfile << "Instructor: " << courses[i].instructor << endl;
                myfile << "Credit Hour: " << courses[i].creditHour << endl;
                myfile << "Department: " << courses[i].dept << endl;
                myfile << "-----------------------------" << endl;
            }
        }
        myfile.close();
        cout << "Records saved to file." << endl;
    } else {
        cout << "Cannot open the file!" << endl;
    }
}

// Function to load course records from a file
void loadFile() {
    ifstream myfile("courses.txt");
    if (myfile.is_open()) {
        int i = 0;
        while (!myfile.eof() && i < 3) {
            getline(myfile, courses[i].id, ':');
            myfile.ignore();
            getline(myfile, courses[i].id);

            getline(myfile, courses[i].name, ':');
            myfile.ignore();
            getline(myfile, courses[i].name);

            getline(myfile, courses[i].instructor, ':');
            myfile.ignore();
            getline(myfile, courses[i].instructor);

            myfile.ignore(13); // Skip "Credit Hour: "
            myfile >> courses[i].creditHour;
            myfile.ignore();

            getline(myfile, courses[i].dept, ':');
            myfile.ignore();
            getline(myfile, courses[i].dept);

            myfile.ignore(30); // Skip "-----------------------------"

            i++;
        }
        myfile.close();
        cout << "Records loaded from file." << endl;
    } else {
        cout << "Cannot open the file!" << endl;
    }
}

// Function to add a new course record
void addRecord() {
    for (int i = 0; i < 3; i++) {
        if (courses[i].id.empty()) {
            cout << "Enter Course ID: ";
            cin >> courses[i].id;
            cout << "Enter Course Name: ";
            cin.ignore();
            getline(cin, courses[i].name);
            cout << "Enter Instructor: ";
            getline(cin, courses[i].instructor);
            cout << "Enter Credit Hour: ";
            cin >> courses[i].creditHour;
            cout << "Enter Department: ";
            cin.ignore();
            getline(cin, courses[i].dept);
            break;
        }
    }
}

// Function to search for a course record by ID
void searchRecord(string id) {
    bool found = false;
    for (int i = 0; i < 3; i++) {
        if (courses[i].id == id) {
            cout << "Course ID: " << courses[i].id << endl;
            cout << "Course Name: " << courses[i].name << endl;
            cout << "Instructor: " << courses[i].instructor << endl;
            cout << "Credit Hour: " << courses[i].creditHour << endl;
            cout << "Department: " << courses[i].dept << endl;
            cout << "-----------------------------" << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Course not found." << endl;
    }
}

// Function to update a course record by ID
void updateRecord(string id) {
    for (int i = 0; i < 3; i++) {
        if (courses[i].id == id) {
            cout << "Enter new Course Name: ";
            cin.ignore();
            getline(cin, courses[i].name);
            cout << "Enter new Instructor: ";
            getline(cin, courses[i].instructor);
            cout << "Enter new Credit Hour: ";
            cin >> courses[i].creditHour;
            cout << "Enter new Department: ";
            cin.ignore();
            getline(cin, courses[i].dept);
            cout << "Course updated successfully." << endl;
            break;
        }
    }
}

// Function to delete a course record by ID
void deleteRecord(string id) {
    for (int i = 0; i < 3; i++) {
        if (courses[i].id == id) {
            courses[i] = Course();  // Reset the course data
            cout << "Course deleted successfully." << endl;
            break;
        }
    }
}

int main() {
    int option;
    string courseID;

    do {
        cout << "Menu:" << endl;
        cout << "1. Add Record" << endl;
        cout << "2. List Records" << endl;
        cout << "3. Search Record" << endl;
        cout << "4. Update Record" << endl;
        cout << "5. Delete Record" << endl;
        cout << "6. Load Records" << endl;
        cout << "7. Save and Exit" << endl;
        cout << "Enter option: ";
        cin >> option;

        switch (option) {
            case 1:
                addRecord();
                break;
            case 2:
                listRecords();
                break;
            case 3:
                cout << "Enter Course ID to search: ";
                cin >> courseID;
                searchRecord(courseID);
                break;
            case 4:
                cout << "Enter Course ID to update: ";
                cin >> courseID;
                updateRecord(courseID);
                break;
            case 5:
                cout << "Enter Course ID to delete: ";
                cin >> courseID;
                deleteRecord(courseID);
                break;
            case 6:
                loadFile();
                break;
            case 7:
                openFile();
                break;
            default:
                cout << "Invalid option. Please try again." << endl;
                break;
        }
    } while (option != 7);

    return 0;
}

