#include <iostream>

void computeTotal(const int* arr, int count, int* res) {
    *res = 0;
    for (int idx = 0; idx < count; ++idx) *res += arr[idx];
}

bool isFirstBeforeSecond(int firstSum, int secondSum) {
    return firstSum <= secondSum;
}

void showElements(const int* arr, int count) {
    for (int idx = 0; idx < count; ++idx) std::cout << arr[idx] << ' ';
    std::cout << '\n';
}

int main() {
    int first[5], second[4];
    for (int idx = 0; idx < 5; ++idx) std::cin >> first[idx];
    for (int idx = 0; idx < 4; ++idx) std::cin >> second[idx];

    int totalA, totalB;
    computeTotal(first, 5, &totalA);
    computeTotal(second, 4, &totalB);

    if (isFirstBeforeSecond(totalA, totalB)) {
        showElements(first, 5);
        showElements(second, 4);
    }
    else {
        showElements(second, 4);
        showElements(first, 5);
    }
    return 0;
}

/*
 /\__/\
=< °ω° >=
 |____|ﾉ
Кот на C++
*/
