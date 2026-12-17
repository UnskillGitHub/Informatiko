#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include <stdexcept>
#include "../Project1/functions.h"

using namespace std;
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(MathTests)
    {
    public:

        // Позитивный тест 1: x = 0, y = e (R > S)
        TEST_METHOD(CalcAll_ZeroAndE_ReturnsCorrect)
        {
            float e = exp(1.0f);
            float R = calcR(0.0f, e);
            float S = calcS(0.0f, e);

            Assert::AreEqual(1.0f, R, 0.001f);
            Assert::AreEqual(0.0f, S, 0.001f);
            Assert::AreEqual(1.0f, calcC(R, S), 0.001f);
        }

        // Позитивный тест 2: отрицательный x при x + y > 0 (S > R)
        TEST_METHOD(CalcAll_NegativeX_SGreaterThanR)
        {
            float R = calcR(-1.0f, 3.0f);
            float S = calcS(-1.0f, 3.0f);

            Assert::AreEqual(0.174f, R, 0.001f);
            Assert::AreEqual(0.910f, S, 0.001f);
            Assert::AreEqual(0.910f, calcC(R, S), 0.001f);
        }

        // Позитивный тест 3: оба числа положительные (x = 2, y = 2)
        TEST_METHOD(CalcAll_PositiveNumbers_ReturnsCorrect)
        {
            float R = calcR(2.0f, 2.0f);
            float S = calcS(2.0f, 2.0f);

            Assert::AreEqual(43.8889f, R, 0.01f);
            Assert::AreEqual(2.040f, S, 0.001f);
            Assert::AreEqual(43.8889f, calcC(R, S), 0.01f);
        }

        // Граничный тест 4: y = 1 (деление на ноль в ln(1))
        TEST_METHOD(CalcS_YEqualsOne_ThrowsException)
        {
            Assert::ExpectException<invalid_argument>([] {
                calcS(4.0f, 1.0f);
                });
        }

        // Граничный тест 5: y = 0 (логарифм не определён)
        TEST_METHOD(CalcS_YEqualsZero_ThrowsException)
        {
            Assert::ExpectException<invalid_argument>([] {
                calcS(1.0f, 0.0f);
                });
        }

        // Негативный тест 6: отрицательный y
        TEST_METHOD(CalcS_NegativeY_ThrowsException)
        {
            Assert::ExpectException<invalid_argument>([] {
                calcS(5.0f, -2.0f);
                });
        }

        // Негативный тест 7: x + y <= 0 в функции calcR
        TEST_METHOD(CalcR_NonPositiveBase_ThrowsException)
        {
            Assert::ExpectException<invalid_argument>([] {
                calcR(-4.0f, 2.0f);
                });
        }
    };
}