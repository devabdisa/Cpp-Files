
#include <iostream>
using namespace std;
// Function to calculate the factorial of a number using recursion
int calculateFactorial(int n) {
    if (n == 0) {
        return 1; // Base case: factorial of 0 is 1
    } else {
        return n * calculateFactorial(n - 1); // Recursive call to calculate factorial
    }
}

int main() {
    int num;
    cout << "Enter a number to calculate its factorial: ";
    cin >> num;

    if (num < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
    } else {
        int factorial = calculateFactorial(num);
        cout << "Factorial of " << num << " is: " << factorial << endl;
    }

    return 0;
}
