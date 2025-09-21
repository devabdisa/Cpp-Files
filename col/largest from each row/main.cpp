#include <iostream>

const int NUMBER_OF_ROWS = 3; // Example number of rows
const int NUMBER_OF_COLUMNS = 3; // Example number of columns

int main() {
    // Define the matrix elements individually
    int matrix[NUMBER_OF_ROWS][NUMBER_OF_COLUMNS] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    // Find and print the largest element in each row
    for (int row = 0; row < NUMBER_OF_ROWS; row++) {
        int largestInRow = matrix[row][0];
        for (int col = 1; col < NUMBER_OF_COLUMNS; col++) {
            if (largestInRow < matrix[row][col]) {
                largestInRow = matrix[row][col];
            }
        }
        std::cout << "The largest element in row " << row + 1 << " = " << largestInRow << std::endl;
    }

    // Find and print the largest element in each column
    for (int col = 0; col < NUMBER_OF_COLUMNS; col++) {
        int largestInCol = matrix[0][col];
        for (int row = 1; row < NUMBER_OF_ROWS; row++) {
            if (largestInCol < matrix[row][col]) {
                largestInCol = matrix[row][col];
            }
        }
        std::cout << "The largest element in column " << col + 1 << " = " << largestInCol << std::endl;
    }

    return 0;
}
