#include<iostream>
using namespace std;

int main() {
    int a, b, c;

    cout << "Enter the first num: ";
    cin >> a;

    cout << "Enter second num: ";
    cin >> b;

    if (a > b) {
        c = a + b;
    }
    else {
        c = a - b;
    }

    cout << "Result: " << c << endl;

    return 0;
}
