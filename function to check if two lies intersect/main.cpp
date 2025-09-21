#include <iostream>
using namespace std;
// Function to check if two lines intersect
int Intersect(float m1, float b1, float m2, float b2) {
    if (m1 == m2 && b1 == b2) {
        return 1; // Same line
    } else if (m1 == m2) {
        return 0; // Parallel lines
    } else {
        return 1; // Intersecting lines
    }
}

int main() {
    float slope1 ;
    float intercept1 ;
    float slope2 ; // Parallel line
    float intercept2 ;

     cout<< "enter the points: "<<endl;
    cin>>slope1>>intercept1>> slope2 >> intercept2;

    int result = Intersect(slope1, intercept1, slope2, intercept2);
    if (result == 1) {
        cout << "The two lines intersect." << endl;
    } else {
        cout << "The two lines do not intersect." << endl;
    }

    return 0;
}
