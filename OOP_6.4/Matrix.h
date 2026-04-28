#pragma once
#include <iostream>
#include <stdexcept>

using namespace std;

template <class T>
class Matrix {
    T** data;
    int rows;
    int cols;

public:
    Matrix(int r, int c) : rows(r), cols(c) {
        data = new T * [rows];
        for (int i = 0; i < rows; i++) {
            data[i] = new T[cols];
            for (int j = 0; j < cols; j++) {
                data[i][j] = T();
            }
        }
    }

    Matrix(const Matrix<T>& other) : rows(other.rows), cols(other.cols) {
        data = new T * [rows];
        for (int i = 0; i < rows; i++) {
            data[i] = new T[cols];
            for (int j = 0; j < cols; j++) {
                data[i][j] = other.data[i][j];
            }
        }
    }

    ~Matrix() {
        for (int i = 0; i < rows; i++) {
            delete[] data[i];
        }
        delete[] data;
    }

    // Операція індексування (для доступу m[i][j])
    T* operator[](int index) {
        if (index < 0 || index >= rows) throw out_of_range("Індекс виходить за межі");
        return data[index];
    }

    const T* operator[](int index) const {
        if (index < 0 || index >= rows) throw out_of_range("Індекс виходить за межі");
        return data[index];
    }

    // Операція присвоєння
    Matrix<T>& operator=(const Matrix<T>& other) {
        if (this != &other) {
            for (int i = 0; i < rows; i++) delete[] data[i];
            delete[] data;

            rows = other.rows;
            cols = other.cols;
            data = new T * [rows];
            for (int i = 0; i < rows; i++) {
                data[i] = new T[cols];
                for (int j = 0; j < cols; j++) {
                    data[i][j] = other.data[i][j];
                }
            }
        }
        return *this;
    }

    friend Matrix<T> operator*(const Matrix<T>& a, const Matrix<T>& b) {
        if (a.cols != b.rows) {
            throw invalid_argument("Розміри матриць не співпадають для множення!");
        }
        Matrix<T> result(a.rows, b.cols);
        for (int i = 0; i < a.rows; i++) {
            for (int j = 0; j < b.cols; j++) {
                result.data[i][j] = T();
                for (int k = 0; k < a.cols; k++) {
                    result.data[i][j] += a.data[i][k] * b.data[k][j];
                }
            }
        }
        return result;
    }

    friend Matrix<T> operator*(const Matrix<T>& m, const T& scalar) {
        Matrix<T> result(m.rows, m.cols);
        for (int i = 0; i < m.rows; i++) {
            for (int j = 0; j < m.cols; j++) {
                result.data[i][j] = m.data[i][j] * scalar;
            }
        }
        return result;
    }

    friend Matrix<T> operator*(const T& scalar, const Matrix<T>& m) {
        return m * scalar;
    }

    friend ostream& operator<<(ostream& os, const Matrix<T>& m) {
        for (int i = 0; i < m.rows; i++) {
            for (int j = 0; j < m.cols; j++) {
                os << m.data[i][j] << "\t";
            }
            os << endl;
        }
        return os;
    }

    friend istream& operator>>(istream& is, Matrix<T>& m) {
        cout << "Введіть елементи матриці (" << m.rows << "x" << m.cols << "):" << endl;
        for (int i = 0; i < m.rows; i++) {
            for (int j = 0; j < m.cols; j++) {
                cout << "[" << i << "][" << j << "] = ";
                is >> m.data[i][j];
            }
        }
        return is;
    }
};