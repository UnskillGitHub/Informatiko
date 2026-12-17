#include <iostream>
#include <clocale>
#include "functions.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    float x, y;
    cin >> x >> y;

    try {
        float R = calcR(x, y);
        float S = calcS(x, y);
        cout << R << " " << S << endl;

        float C = calcC(R, S);
        cout << C << endl;
    }
    catch (const invalid_argument& e) {
        cout << "Ошибка: " << e.what() << endl;
    }

    system("pause");
    return 0;
}
