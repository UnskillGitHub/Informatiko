#include <iostream>

void countNegative(const int* a, int n, int* out) {
    *out = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] < 0) ++(*out);
    }
}

bool chooseFirst(int negA, int negB) {
    return negA >= negB;
}

void printArray(const int* a, int n) {
    for (int i = 0; i < n; ++i) std::cout << a[i] << ' ';
    std::cout << '\n';
}

int main() {
    int a[5], b[5];
    for (int i = 0; i < 5; ++i) std::cin >> a[i];
    for (int i = 0; i < 5; ++i) std::cin >> b[i];

    int negA, negB;
    countNegative(a, 5, &negA);
    countNegative(b, 5, &negB);

    if (chooseFirst(negA, negB)) {
        printArray(a, 5);
        printArray(b, 5);
    } else {
        printArray(b, 5);
        printArray(a, 5);
    }
    return 0;
}


/*
 /\__/\
=< °ω° >=
 |____|ﾉ
Кот на C++
*/
