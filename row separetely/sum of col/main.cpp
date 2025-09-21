#include <iostream>

const int NUMBER_OF_ROWS = 3; // Example number of rows
const int NUMBER_OF_COLUMNS = 3; // Example number of columns

int main() {
    int matrix[NUMBER_OF_ROWS][NUMBER_OF_COLUMNS] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    // Calculate and print sum of each row
    for (int row = 0; row < NUMBER_OF_ROWS; row++) {
        int sum = 0;
        for (int col = 0; col < NUMBER_OF_COLUMNS; col++) {
            sum += matrix[row][col];
        }
        std::cout << "Sum of row " << row + 1 << " = " << sum << std::endl;
    }

    // Calculate and print sum of each column
    for (int col = 0; col < NUMBER_OF_COLUMNS; col++) {
        int sum = 0;
        for (int row = 0; row < NUMBER_OF_ROWS; row++) {
            sum += matrix[row][col];
        }
        std::cout << "Sum of column " << col + 1 << " = " << sum << std::endl;
    }

    return 0;
}
