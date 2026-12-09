// Lab 3 - Task 3: Dynamic 2D array (matrix) using pointer-to-pointer
#include <iostream>
using namespace std;

int main()
{
    int rows, cols;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    if (rows <= 0 || cols <= 0)
    {
        cout << "Rows and columns must be greater than 0." << endl;
        return 0;
    }

    // Step 1: array of row pointers
    int **matrix = new int *[rows];

    // Step 2: allocate each row
    for (int i = 0; i < rows; i++)
        matrix[i] = new int[cols];

    // Step 3: input
    cout << "Enter " << rows * cols << " elements:" << endl;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> matrix[i][j];

    // Step 4: display in matrix form
    cout << "\nMatrix:" << endl;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }

    // Step 5: free memory
    for (int i = 0; i < rows; i++)
        delete[] matrix[i];
    delete[] matrix;
    matrix = nullptr;
    return 0;
}
