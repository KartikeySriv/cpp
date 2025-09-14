#include <iostream>
using namespace std;

void spiralMatrix(int arr[][4], int n, int m) {
    int srow = 0, scol = 0;
    int erow = n - 1, ecol = m - 1;

    while (srow <= erow && scol <= ecol) {
        // Top row
        for (int j = scol; j <= ecol; j++)
            cout << arr[srow][j] << " ";

        // Right column
        for (int i = srow + 1; i <= erow; i++)
            cout << arr[i][ecol] << " ";

        // Bottom row
        if (srow < erow) {
            for (int j = ecol - 1; j >= scol; j--)
                cout << arr[erow][j] << " ";
        }

        // Left column
        if (scol < ecol) {
            for (int i = erow - 1; i > srow; i--)
                cout << arr[i][scol] << " ";
        }

        srow++;
        erow--;
        scol++;
        ecol--;
    }
}

int main() {
    int matrix[4][4] = {
        {1,  2,  3,  4},
        {5,  6,  7,  8},
        {9, 10, 11, 12},
        {13,14, 15, 16}
    };
    spiralMatrix(matrix, 4, 4);
    return 0;
}