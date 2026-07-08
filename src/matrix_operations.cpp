#include <iostream>
#include <clocale>
#include <locale>
using namespace std;

struct Array2D {
    int arr[10][10];
    int rows, cols;
};

void input(Array2D &m) {
    cout << "Please enter the matrix size (max is " << 10 << "x" << 10 << "): ";
    cin >> m.rows >> m.cols;
    
    cout << "Enter the elements line by line:\n";
    for (int i = 0; i < m.rows; i++) {
        for (int j = 0; j < m.cols; j++) {
            cout << "line " << i+1 << " column " << j+1 << ": ";
            cin >> m.arr[i][j];
        }
    }
}

void output(Array2D &m) {
    cout << "Matrix " << m.rows << "x" << m.cols << ":\n";
    for (int i = 0; i < m.rows; i++) {
        for (int j = 0; j < m.cols; j++) {
            cout << m.arr[i][j] << " ";
        }
        cout << endl;
    }
}

int make1D(Array2D &m, int* res) {
    int k = 0;
    for (int j = 0; j < m.cols; j++) {
        for (int i = 0; i < m.rows; i++) {
            res[k++] = m.arr[i][j];
        }
    }
    return k;
}

int rowSum(Array2D &m, int r) {
    int sum = 0;
    for (int j = 0; j < m.cols; j++) {
        sum += m.arr[r][j];
    }
    return sum;
}

void findMax(int arr[], int n, int &maxVal, int &maxIdx) {
    maxVal = arr[0];
    maxIdx = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
            maxIdx = i;
        }
    }
}


int main() {
    Array2D m;

    input(m);
    output(m);

    int r;
    cout << "\nEnter line number to count sum (1.." << m.rows << "): ";
    cin >> r;
    if (r > 0 && r <= m.rows) {
        cout << "Line " << r << " sum is: " << rowSum(m, r-1) << endl;
    }
    
    int arr1D[100];
    int size = make1D(m, arr1D);
    cout << "\n1D array (made of columns): ";
    for (int i = 0; i < size; i++) 
        cout << arr1D[i] << " ";
    cout << endl;

    int maxVa, maxIdx;
    findMax(arr1D, size, maxVa, maxIdx);
    cout << "\nMax number in 1D array: " << maxVa << ", first index: " << maxIdx+1 << endl;
    
    return 0;
}
