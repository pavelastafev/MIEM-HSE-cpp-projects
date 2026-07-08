#include <iostream>
using namespace std;

class DoubleArray {
private:
    double* data;
    int size;

public:
    DoubleArray(int n) {
        size = n;
        data = new double[size];

        for (int i = 0; i < size; i++) {
            data[i] = 0.0;
        }
    }

    ~DoubleArray() {
        delete[] data;
    }

    void input() {
        cout << "input " << size << " elements:\n";
        for (int i = 0; i < size; i++) {
            cin >> data[i];
        }
    }

    void output() const {
        cout << "Array: ";
        for (int i = 0; i < size; i++) {
            cout << data[i] << " ";
        }
        cout << endl;
    }

    double average() const {
        if (size == 0) return 0;

        double sum = 0;
        for (int i = 0; i < size; i++) {
            sum += data[i];
        }
        return sum / size;
    }

    void insert(int index, double value) {

        double* newData = new double[size + 1];

        for (int i = 0; i < index; i++) {
            newData[i] = data[i];
        }

        newData[index] = value;

        for (int i = index; i < size; i++) {
            newData[i + 1] = data[i];
        }

        delete[] data;

        data = newData;
        size++;
    }

    int getSize() const {
        return size;
    }
};

int main() {
    int n;
    cout << "Input array size: ";
    cin >> n;

    DoubleArray arr(n);

    arr.output();
    arr.input();
    arr.output();

    cout << "Average: " << arr.average() << endl;

    int index;
    double value;

    cout << "Input index for insert: ";
    cin >> index;

    cout << "Input value: ";
    cin >> value;

    arr.insert(index, value);

    cout << "After insert:\n";
    arr.output();

    return 0;
}
