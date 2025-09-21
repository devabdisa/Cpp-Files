#include <iostream>
using namespace std;
// Function to calculate the cube of an integer
int cube(int num) {
    return num * num * num;
}

int main() {
    int number;
    cout<< "enter a number: "<<endl;
    cin>>number;
    int result = cube(number);

    cout << "The cube of " << number << " is: " << result << endl;

    return 0;
}

