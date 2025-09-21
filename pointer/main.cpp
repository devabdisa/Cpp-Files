#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outfile("C://movies//files.txt");
        outfile << "software engineering";
        outfile.close();

        cout << "File created successfully!\n";
    return 0;
}


