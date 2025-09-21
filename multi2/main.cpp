#include <iostream>
using namespace std;

int main() {
     int n = 3; // Size of the square matrix
    int A[n][n];

    // Reading elements of the matrix
    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Enter A[" << i << "][" << j << "]: ";
            cin >> A[i][j];
        }
    }

    // Displaying elements of the matrix
    cout << "\nElements of Matrix A are as follows:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << A[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
