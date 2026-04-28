#include <iostream>
#include <Windows.h>
#include "Matrix.h"

using namespace std;

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    try {
        cout << "=== Інстанціювання для типу int ===" << endl;
        Matrix<int> m1(2, 3);
        Matrix<int> m2(3, 2);

        cout << "Заповнення першої матриці (2x3):" << endl;
        cin >> m1;

        cout << "Заповнення другої матриці (3x2):" << endl;
        cin >> m2;

        cout << "\nМатриця 1:" << endl << m1;
        cout << "Матриця 2:" << endl << m2;

        Matrix<int> m3 = m1 * m2;
        cout << "\nМноження матриць (m1 * m2):" << endl << m3;

        Matrix<int> m4 = m1 * 5;
        cout << "\nМноження першої матриці на число 5:" << endl << m4;

        cout << "\n=== Інстанціювання для типу double ===" << endl;
        Matrix<double> md(2, 2);
        md[0][0] = 1.5; md[0][1] = 2.5;
        md[1][0] = 3.5; md[1][1] = 4.5;

        cout << "Матриця double:" << endl << md;
        cout << "Множення на 2.0:" << endl << (md * 2.0);

    }
    catch (const exception& e) {
        cerr << "Помилка: " << e.what() << endl;
    }

    system("pause");
    return 0;
}