#include <iostream>

using namespace std;

int SIZE = 5;

void setData(int num[], int sizeofArray) {
    for (int i = 0; i < sizeofArray; i++) {
        cout << "\nEnter " << i + 1 << " Number: ";
        cin >> num[i];
    }
    cout << "\nData is successfully stored\n";
}

void printData(int num[], int sizeofArray) {
    cout << "\nThe numbers you entered are: ";
    for (int i = 0; i < sizeofArray; i++) {
        cout << "\t" << num[i];
    }
    cout << "\nData is successfully printed\n";
}

void bubble(int num[]) {
    int temp;
    bool flag;
    for (int i = 0; i < SIZE - 1; i++) {
        flag = false;
        cout << "\n" << i + 1 << " pass\n";
        for (int j = 0; j < SIZE - 1 - i; j++) {
            if (num[j] > num[j + 1]) {
                temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp;
                flag = true;
            }
        }
        if (flag == false) {
            break;
        }
    }
}

void selection(int num[]) {
    int i, j, smallest, temp;
    for (i = 0; i < SIZE - 1; i++) {
        smallest = i;
        for (j = i + 1; j < SIZE; j++) {
            if (num[j] < num[smallest]) {
                smallest = j;
            }
        }
        if (smallest != i) {
            temp = num[smallest];
            num[smallest] = num[i];
            num[i] = temp;
        }
    }
    cout << "\nData successfully sorted using Selection Sort\n";
}


int main() {
    int numbers[SIZE];

    setData(numbers, SIZE);
    printData(numbers, SIZE);

    cout << "\nSorting the numbers using Bubble Sort\n";
    bubble(numbers);
    printData(numbers, SIZE);

    cout << "\nSorting the numbers using Selection Sort\n";
    selection(numbers);
    printData(numbers, SIZE);

    return 0;
}
