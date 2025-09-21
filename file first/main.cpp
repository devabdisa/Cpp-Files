#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    string x;
    ifstream inFile1;
    inFile1.open("firstfile.txt");
    getline(inFile1, x);
    cout<<x<<endl;
    inFile1.close();
    return 0;
}
    /*ofstream outFile1;
    outFile1.open("firstfile.txt");
    outFile1<< "I love myself!!";
    outFile1.close();*/
