#include <iostream>
using namespace std;

class Matrix {
private:
    int a[2][2];

public:
    // CREATE
    Matrix(int data[2][2]) {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                a[i][j] = data[i][j];
            }
        }
    }

    // READ
    void display() {
        cout << "Matrix:\n";

        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }

    // UPDATE
    void update(int row, int col, int value) {
        if (row >= 0 && row < 2 && col >= 0 && col < 2) {
            a[row][col] = value;
        } else {
            cout << "Invalid row or column!\n";
        }
    }

    // DELETE
    void deleteMatrix() {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                a[i][j] = 0;
            }
        }
    }
};

int main() {

    // CREATE
    int data[2][2] = {
        {1, 2},
        {3, 4}
    };

    Matrix m(data);

    // READ
    cout << "Original Matrix:\n";
    m.display();

    // UPDATE
    cout << "\nAfter Update:\n";
    m.update(0, 1, 10);
    m.display();

    // DELETE
    cout << "\nAfter Delete:\n";
    m.deleteMatrix();
    m.display();

    return 0;
}



#include <iostream>
using namespace std;

class Matrix {
private:
    int a[2][2];

public:
    // Constructor
    Matrix(int data[2][2]) {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                a[i][j] = data[i][j];
            }
        }
    }

    // Display
    void display() {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }

    // Addition
    Matrix add(Matrix m) {
        int result[2][2];

        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                result[i][j] = a[i][j] + m.a[i][j];
            }
        }

        return Matrix(result);
    }

    // Subtraction
    Matrix subtract(Matrix m) {
        int result[2][2];

        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                result[i][j] = a[i][j] - m.a[i][j];
            }
        }

        return Matrix(result);
    }

    // Multiplication
    Matrix multiply(Matrix m) {
        int result[2][2] = {0};

        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                for (int k = 0; k < 2; k++) {
                    result[i][j] += a[i][k] * m.a[k][j];
                }
            }
        }

        return Matrix(result);
    }

    // Transpose
    Matrix transpose() {
        int result[2][2];

        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                result[j][i] = a[i][j];
            }
        }

        return Matrix(result);
    }
};

int main() {

    // First Matrix
    int data1[2][2] = {
        {1, 2},
        {3, 4}
    };

    // Second Matrix
    int data2[2][2] = {
        {5, 6},
        {7, 8}
    };

    Matrix m1(data1);
    Matrix m2(data2);

    // Original matrices
    cout << "Matrix 1:\n";
    m1.display();

    cout << "\nMatrix 2:\n";
    m2.display();

    // Addition
    cout << "\nAddition:\n";
    Matrix add = m1.add(m2);
    add.display();

    // Subtraction
    cout << "\nSubtraction:\n";
    Matrix sub = m1.subtract(m2);
    sub.display();

    // Multiplication
    cout << "\nMultiplication:\n";
    Matrix mul = m1.multiply(m2);
    mul.display();

    // Transpose
    cout << "\nTranspose of Matrix 1:\n";
    Matrix trans = m1.transpose();
    trans.display();

    return 0;
}

