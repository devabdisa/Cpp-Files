#include <iostream>
#include <fstream>
#include <string>

using namespace std;

const int MAX_COURSES = 100;

class Course {
public:
    string name;
    string code;
    int credits;
};

class CourseManager {
private:
    Course courses[MAX_COURSES];
    int courseCount;

public:
    CourseManager() : courseCount(0) {}

    void addCourse() {
        if (courseCount >= MAX_COURSES) {
            cout << "Cannot add more courses. Limit reached." << endl;
            return;
        }

        cout << "Enter Course Name: ";
        cin >> courses[courseCount].name;
        cout << "Enter Course Code: ";
        cin >> courses[courseCount].code;
        cout << "Enter Credits: ";
        cin >> courses[courseCount].credits;

        courseCount++;
    }

    void displayCourses() {
        if (courseCount == 0) {
            cout << "No courses available." << endl;
            return;
        }

        cout << "\nCourses List:\n";
        for (int i = 0; i < courseCount; i++) {
            cout << "Name: " << courses[i].name
                 << ", Code: " << courses[i].code
                 << ", Credits: " << courses[i].credits << endl;
        }
    }

    void saveToFile() {
        ofstream outFile("courses.txt");
        for (int i = 0; i < courseCount; i++) {
            outFile << courses[i].name << ","
                    << courses[i].code << ","
                    << courses[i].credits << endl;
        }
        outFile.close();
        cout << "Courses saved to courses.txt" << endl;
    }

    void loadFromFile() {
        ifstream inFile("courses.txt");
        if (!inFile) {
            cout << "No saved courses found." << endl;
            return;
        }

        courseCount = 0; // Reset course count before loading
        while (inFile && courseCount < MAX_COURSES) {
            getline(inFile, courses[courseCount].name, ',');
            getline(inFile, courses[courseCount].code, ',');
            inFile >> courses[courseCount].credits;
            inFile.ignore(); // Ignore the newline character
            courseCount++;
        }
        inFile.close();
        cout << "Courses loaded from courses.txt" << endl;
    }
};

int main() {
    CourseManager manager;
    int choice;

    do {
        cout << "\nCourse Record Management System\n";
        cout << "1. Add Course\n";
        cout << "2. Display Courses\n";
        cout << "3. Save Courses to File\n";
        cout << "4. Load Courses from File\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                manager.addCourse();
                break;
            case 2:
                manager.displayCourses();
                break;
            case 3:
                manager.saveToFile();
                break;
            case 4:
                manager.loadFromFile();
                break;
            case 5:
                cout << "Exiting the program." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);

    return 0;
}
