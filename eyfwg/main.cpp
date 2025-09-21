#include <iostream>
#include <iomanip>
#include <map>
#include <string>
using namespace std;

int main() {
    // Course information: name and credit hours
    map<string, int> courses = {
        {"Java", 5},
        {"DSA", 5},
        {"Probability", 5},
        {"Networking", 7},
        {"OS", 7},
        {"CBTP", 5},
        {"OOSE", 4}
    };

    map<string, double> grades;
    int totalCreditHours = 0;
    double totalGradePoints = 0.0;

    cout << "=== Grade Calculator ===" << endl;
    cout << "Enter your grade points for each course (e.g., 4.0, 3.5, 3.0, etc.):" << endl;

    // Get grades for each course
    for (const auto& course : courses) {
        double grade;
        cout << course.first << " (" << course.second << " credit hours): ";
        cin >> grade;

        // Validate input (0.0 to 4.0 scale)
        while (grade < 0.0 || grade > 4.0) {
            cout << "Invalid grade. Please enter a value between 0.0 and 4.0: ";
            cin >> grade;
        }

        grades[course.first] = grade;
        totalCreditHours += course.second;
        totalGradePoints += grade * course.second;
    }

    // Calculate GPA
    double gpa = totalGradePoints / totalCreditHours;

    // Display results
    cout << "\n=== Results ===" << endl;
    cout << left << setw(15) << "Course" << setw(10) << "Credits" << "Grade" << endl;
    cout << "-------------------------" << endl;

    for (const auto& course : courses) {
        cout << left << setw(15) << course.first
             << setw(10) << course.second
             << fixed << setprecision(2) << grades[course.first] << endl;
    }

    cout << "\nTotal Credit Hours: " << totalCreditHours << endl;
    cout << "GPA: " << fixed << setprecision(2) << gpa << endl;

    return 0;
}

