#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Project\OOP_6.4\OOP_6.4\Matrix.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab64Test
{
    TEST_CLASS(MatrixVariant7Test)
    {
    public:
        TEST_METHOD(MatrixMultiplication_CorrectResult)
        {
            // Arrange (Підготовка матриць 2x3 та 3x2)
            Matrix<int> m1(2, 3);
            m1[0][0] = 1; m1[0][1] = 2; m1[0][2] = 3;
            m1[1][0] = 4; m1[1][1] = 5; m1[1][2] = 6;

            Matrix<int> m2(3, 2);
            m2[0][0] = 7;  m2[0][1] = 8;
            m2[1][0] = 9;  m2[1][1] = 10;
            m2[2][0] = 11; m2[2][1] = 12;

            // Act (Виконання множення)
            Matrix<int> m3 = m1 * m2;

            // Assert (Перевірка результату - матриця 2x2)
            // m3[0][0] = 1*7 + 2*9 + 3*11 = 58
            // m3[0][1] = 1*8 + 2*10 + 3*12 = 64
            // m3[1][0] = 4*7 + 5*9 + 6*11 = 139
            // m3[1][1] = 4*8 + 5*10 + 6*12 = 154
            Assert::AreEqual(58, m3[0][0]);
            Assert::AreEqual(64, m3[0][1]);
            Assert::AreEqual(139, m3[1][0]);
            Assert::AreEqual(154, m3[1][1]);
        }

        TEST_METHOD(ScalarMultiplication_CorrectResult)
        {
            // Arrange (Підготовка матриці 2x2 типу double)
            Matrix<double> m1(2, 2);
            m1[0][0] = 1.5; m1[0][1] = 2.0;
            m1[1][0] = 3.5; m1[1][1] = 4.0;

            // Act (Множення на скаляр 2.0)
            Matrix<double> m2 = m1 * 2.0;

            // Assert (Перевірка)
            Assert::AreEqual(3.0, m2[0][0]);
            Assert::AreEqual(4.0, m2[0][1]);
            Assert::AreEqual(7.0, m2[1][0]);
            Assert::AreEqual(8.0, m2[1][1]);
        }
    };
}