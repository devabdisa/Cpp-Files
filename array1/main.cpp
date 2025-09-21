#include <iostream>
using namespace std;

int main() {
    int intArray[10];



    for (int index = 0; index < 10; index++) {
        intArray[index] = index;
    }


    cout << "Array elements: ";
    for (int index = 0; index < 10; index++) {
        cout << intArray[index] << " ";
    }

    return 0;
}
