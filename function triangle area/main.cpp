#include <iostream>
using namespace std;
// Function to calculate the area of a triangle
float triangle(float h, float w) {
    return 0.5 * h * w; // Area of a triangle = 0.5 * base * height
}

int main() {
    float height;
    float base;
    cout<< "enter the height and the base: ";

    cin>>height>>base;

    float area = triangle(height, base);

    cout << "The area of the triangle with height " << height << " and base " << base << " is: " << area << endl;

    return 0;
}
