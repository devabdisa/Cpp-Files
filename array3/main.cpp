#include<iostream>
using namespace std;



int main() {
    int a[3];

    cout << "Enter elements of the array:\n";
    for(int i = 0; i < 3; i++) {
        cout << "Enter a[" << i << "]: ";
        cin >> a[i];
    }

    cout << "\nElements of Array A as follows:\n";
    for(int i = 0; i < 3; i++) {
        cout << a[i] << "\t";
    }


    return 0;
}
