#include <iostream>
#include <set>
#include <clocale>

std::set<int> filterUnionRange(const std::set<int>* a, const std::set<int>* b) {
    std::set<int> united = *a;
    united.insert(b->begin(), b->end());

    std::set<int> res;
    for (int x : united) {
        if (x >= -10 && x <= 10) res.insert(x);
    }
    return res;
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

    std::set<int> ans = filterUnionRange(&a, &b);
    if (ans.empty()) {
        std::cout << "Пустое множество\n";
    } else {
        for (int v : ans) std::cout << v << ' ';
        std::cout << '\n';
    }
    return 0;
}
