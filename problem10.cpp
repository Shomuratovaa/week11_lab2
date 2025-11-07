#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of square matrix: ";
    cin >> n;

    vector<vector<int> >matrix(n, vector<int>(n));
    cout << "Enter the elements of matrix: "<<endl;;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> matrix[i][j];
        }
    }
    int magicSum = 0;
    for (int j = 0; j < n; ++j) {
        magicSum += matrix[0][j];
    }
    bool isMagic = true;

    for (int i = 1; i < n; ++i) {
        int rowSum = 0;
        for (int j = 0; j < n; ++j) {
            rowSum += matrix[i][j];
        }
        if (rowSum != magicSum) {
            isMagic = false;
            break;
        }
    }

    if (isMagic) {
        for (int j = 0; j < n; ++j) {
            int colsum = 0;
            for (int i = 0; i < n; ++i) {
                colsum += matrix[i][j];
            }
            if (colsum != magicSum) {
                isMagic = false;
                break;
            }
        }
    }

    if (isMagic) {
        int diagSum1 = 0;
        for (int i = 0; i < n; ++i) {
            diagSum1 += matrix[i][i];
        }
        if (diagSum1 != magicSum) {
            isMagic = false;
        }
    }

    if (isMagic) {
        int diagSum2 = 0;
        for (int i = 0; i < n; ++i) {
            diagSum2 += matrix[i][n - 1 - i];
        }
        if (diagSum2 != magicSum) {
            isMagic = false;
        }
    }

    if (isMagic) {
        cout << "Magic square" << endl;
    } else {
        cout << "NOT magic square" << endl;
    }

    return 0;
}