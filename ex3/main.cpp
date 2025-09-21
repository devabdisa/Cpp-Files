#include <iostream>
using namespace std;

int main() {
    int N, sum = 0, i = 1;
    cout << "Enter a number: ";
    cin >> N;

    while (i <= N) {
        sum += i;  // Add current number to sum
        i++;  // Move to next number
    }

    cout << "Sum of numbers from 1 to " << N << " is: " << sum << endl;
    return 0;
}

