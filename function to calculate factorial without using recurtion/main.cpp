#include <iostream>
using namespace std;
// Function to calculate the factorial of a number without recursion
int calculateFactorial(int n) {
    int factorial = 1;
    for (int i = 1; i <= n; ++i) {
        factorial *= i;
    }
    return factorial;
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
