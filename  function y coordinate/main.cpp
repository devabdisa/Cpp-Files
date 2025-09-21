#include <iostream>
using namespace std;
// Function to calculate the y-coordinate
float Line(float m, float b, float x) {
    return m * x + b;
}

int main() {
    float slope ;
    float yIntercept;
    float xCoordinate;
    cout<< "enter the slope , y intercept and x coordinate: "<<endl;
    cin>> slope>>yIntercept>> xCoordinate;
    float yCoordinate = Line(slope, yIntercept, xCoordinate);

    cout << "For the line with slope " << slope << ", y-intercept " << yIntercept
              << " at x-coordinate " << xCoordinate << ", the y-coordinate is: " << yCoordinate << endl;

    return 0;
}
