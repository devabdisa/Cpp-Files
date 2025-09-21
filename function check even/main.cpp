#include <iostream>
using namespace std;

bool isEven(int number) {
    return (number % 2 == 0);
}

int main() {
    int num;
    cout << "Enter an integer to check if it's even: ";
    cin >> num;

    if (isEven(num)) {
        cout << num << " is an even number." << endl;
    } else {
        cout << num << " is not an even number." << endl;
    }

    return 0;
}
