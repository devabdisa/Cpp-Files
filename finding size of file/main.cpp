#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int begin, end;

    ifstream infile("firstfile.txt");
    begin = infile.tellg(); // Get the current position of the input pointer
    infile.seekg(0, ios::end); // Move the input pointer to the end of the file
    end = infile.tellg(); // Get the position at the end of the file
    infile.seekg(0); // Reset the input pointer to the beginning
    infile.close(); // Close the file
    cout << "Size of the text file is " << (end - begin) << " bytes." << endl; // Calculate and print the file size
    return 0;
}

