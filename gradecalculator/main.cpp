#include<iostream>
using namespace std;

int main() {
    double mark;
    string grade;

    cout << "Enter a student mark: ";
    cin >> mark;

    if (90 <= mark && mark <= 100) {//T and T
        grade = "A+";
    }
    else if (85 <= mark && mark < 90) {
        grade = "A";
    }
    else if (80 <= mark && mark < 85) {
        grade = "A-";
    }
    else if (75 <= mark && mark < 80) {
        grade = "B+";
    }
    else if (70 <= mark && mark < 75) {
        grade = "B";
    }
    else if (65 <= mark && mark < 70) {
        grade = "B-";
    }
    else if (60 <= mark && mark < 65) {
        grade = "C+";
    }
    else if (50 <= mark && mark < 60) {
        grade = "C";
    }
    else if (45 <= mark && mark < 50) {
        grade = "C-";
    }
    else if (40 <= mark && mark < 45) {
        grade = "D";
    }
    else if (30 <= mark && mark < 40) {
        grade = "Fx";
    }
    else if (0 <= mark && mark < 30) {
        grade = "F";
    }
    else {
        grade = "Invalid mark";
    }

    cout << "Grade: " << grade << endl;
    return 0;
}
