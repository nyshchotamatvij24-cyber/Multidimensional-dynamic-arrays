#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int** createMatrix(int rows, int cols) {
    int** matrix = new int* [rows];
    for (int i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
    }
    return matrix;
}

void fillMatrix(int** matrix, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = rand() % 90 + 10;
        }
    }
}

void printMatrix(int** matrix, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
    cout << endl;
}

void deleteMatrix(int** matrix, int rows) {
    for (int i = 0; i < rows; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

void addColToStart(int** matrix, int rows, int& cols, int value = 0) {
    for (int i = 0; i < rows; i++) {
        int* newRow = new int[cols + 1];
        newRow[0] = value;
        for (int j = 0; j < cols; j++) {
            newRow[j + 1] = matrix[i][j];
        }
        delete[] matrix[i];
        matrix[i] = newRow;
    }
    cols++;
}

int main() {
    srand(time(0));

    int rows = 3;
    int cols = 4;
    int** arr = createMatrix(rows, cols);

    fillMatrix(arr, rows, cols);
    cout << "Початковий масив:" << endl;
    printMatrix(arr, rows, cols);

    addColToStart(arr, rows, cols, 0);
    cout << "Після додавання колонки на початок:" << endl;
    printMatrix(arr, rows, cols);

    deleteMatrix(arr, rows);
    return 0;
}
