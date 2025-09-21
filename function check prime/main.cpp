#include <iostream>
using namespace std;
bool isPrime(int number) {
    if (number <= 1) {
        return false; // Numbers less than or equal to 1 are not prime
    }

    if (number == 2) {
        return true; // 2 is a prime number
    }

    if (number % 2 == 0) {
        return false; // Even numbers other than 2 are not prime
    }

    for (int i = 3; i * i <= number; i += 2) {
        if (number % i == 0) {
            return false; // If number is divisible by any odd number, it's not prime
        }
    }

    return true; // If no divisors other than 1 and itself, it's a prime number
}

int main() {
    int num;
    cout << "Enter a number to check if it's prime: ";
    cin >> num;

    if (isPrime(num)) {
        cout << num << " is a prime number." << endl;
    } else {
        cout << num << " is not a prime number." << endl;
    }

    return 0;
}
