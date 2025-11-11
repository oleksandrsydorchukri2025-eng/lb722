#include "pch.h"
#include "CppUnitTest.h"
#include "../lab722/lab722.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_Recursive
{
    TEST_CLASS(UnitTest_Recursive)
    {
    public:

        TEST_METHOD(Test_MinEven_NormalMatrix)
        {
            const int n = 4;
            int** a = new int* [n];
            for (int i = 0; i < n; i++)
                a[i] = new int[n];


            int values[4][4] = {
                { 5,  2,  6,  4 },
                { 7,  3,  8,  9 },
                {10,  4, 12, 14 },
                {11, 13, 15, 16 }
            };

            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    a[i][j] = values[i][j];

            int result = FindMinEvenSecondaryDiagonal(a, n);
            Assert::AreEqual(4, result);  

            for (int i = 0; i < n; i++)
                delete[] a[i];
            delete[] a;
        }

        TEST_METHOD(Test_MinEven_WithNegativeNumbers)
        {
            const int n = 3;
            int** a = new int* [n];
            for (int i = 0; i < n; i++)
                a[i] = new int[n];


            int values[3][3] = {
                {  2,  5,  8 },
                {  6, -4,  7 },
                { 10, 11, 12 }
            };

            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    a[i][j] = values[i][j];

            int result = FindMinEvenSecondaryDiagonal(a, n);
            Assert::AreEqual(-4, result);

            for (int i = 0; i < n; i++)
                delete[] a[i];
            delete[] a;
        }

        TEST_METHOD(Test_NoEvenNumbers)
        {
            const int n = 3;
            int** a = new int* [n];
            for (int i = 0; i < n; i++)
                a[i] = new int[n];


            int values[3][3] = {
                { 1, 3, 5 },
                { 7, 9, 11 },
                {13, 15, 17 }
            };

            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    a[i][j] = values[i][j];

            int result = FindMinEvenSecondaryDiagonal(a, n);
            Assert::AreEqual(INT_MAX, result);

            for (int i = 0; i < n; i++)
                delete[] a[i];
            delete[] a;
        }
    };
}
