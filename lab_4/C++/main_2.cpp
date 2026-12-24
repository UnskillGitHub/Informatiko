#include <iostream>
#include <set>

bool findMinInUnion(const std::set<int>* a, const std::set<int>* b, int* minVal) {
    std::set<int> res = *a;
    res.insert(b->begin(), b->end());

    if (res.empty()) return false;

    *minVal = *res.begin();
    return true;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int n, m, x;
    std::set<int> a, b;

    std::cin >> n;
    for (int i = 0; i < n; ++i) {
        std::cin >> x;
        a.insert(x);
    }

    std::cin >> m;
    for (int i = 0; i < m; ++i) {
        std::cin >> x;
        b.insert(x);
    }

    int minElement;
    if (findMinInUnion(&a, &b, &minElement)) {
        std::cout << minElement << '\n';
    }
    else {
        std::cout << "Пустое множество\n";
    }

    return 0;
}
