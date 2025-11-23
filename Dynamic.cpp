#include <iostream>

int main() {
    std::cout << "\n--- Dynamic 3x3 Array Allocation ---" << std::endl;
    const int ROWS = 3;
    const int COLS = 3;

    int** matrix = new int* [ROWS];

    for (int i = 0; i < ROWS; ++i) {
        matrix[i] = new int[COLS];
    }

    std::cout << "Filling matrix with element(i, j) = i * j..." << std::endl;
    for (int i = 0; i < ROWS; ++i) {
        for (int j = 0; j < COLS; ++j) {
            matrix[i][j] = i * j;
        }
    }

    std::cout << "Matrix content:" << std::endl;
    for (int i = 0; i < ROWS; ++i) {
        for (int j = 0; j < COLS; ++j) {
            std::cout << matrix[i][j] << "\t";
        }
        std::cout << std::endl;
    }

    for (int i = 0; i < ROWS; ++i) {
        delete[] matrix[i];
    }

    delete[] matrix;
    matrix = nullptr;

    std::cout << "Memory successfully released." << std::endl;

    return 0;
}