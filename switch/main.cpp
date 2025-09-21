#include<iostream>
using namespace std;

int main() {
    char press;
    string valu;

    cout << "Enter a character from 0 to 9: ";
    cin >> press;

    switch (press) {
        case '0':
            valu = "Zero";
            break;
        case '1':
            valu = "One";
            break;
        case '2':
            valu = "Two";
            break;
        case '3':
            valu = "Three";
            break;
        case '4':
            {valu = "Four";
            cout<< "hello ";
            }
            break;
        case '5':
            valu = "Five";
            break;
        case '6':
            valu = "Six";
            break;
        case '7':
            valu = "Seven";
            break;
        case '8':
            valu = "Eight";
            break;
        case '9':
            valu = "Nine";
            break;
        default:
            valu = "Incorrect pressed";
    }

    cout << "Pressed key is: " << valu;
    return 0;
}
