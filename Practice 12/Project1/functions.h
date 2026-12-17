#pragma once
#include <cmath>
#include <algorithm>
#include <stdexcept>

using namespace std;

float calcR(float x, float y) {
    if (x + y <= 0) {
        throw invalid_argument("Основание степени (x + y) должно быть больше 0");
    }
    return pow(x + y, 3 * sin(x));
}

float calcS(float x, float y) {
    if (y <= 0) {
        throw invalid_argument("y должен быть больше 0 для вычисления логарифма");
    }
    if (y == 1) {
        throw invalid_argument("Деление на ноль: ln(1) = 0");
    }
    return sqrt(fabs(x)) / log(y);
}

float calcC(float R, float S) {
    return max(R, S);
}
