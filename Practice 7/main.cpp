#include <SFML/Graphics.hpp>

int main() {
    sf::RenderWindow window(sf::VideoMode(500, 500), "Variant 9");

    const int cellSize = 50; // размер ячейки 50 на 50
    const int n = 10;        // сетка 10 на 10

    sf::RectangleShape cells[n][n];

    // Инициализируем базовую сетку
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cells[i][j].setSize(sf::Vector2f(cellSize - 1, cellSize - 1));
            cells[i][j].setPosition(j * cellSize, i * cellSize);
            cells[i][j].setFillColor(sf::Color::White);          // базовый белый цвет
            cells[i][j].setOutlineColor(sf::Color::Black);       // чёрная граница
            cells[i][j].setOutlineThickness(1);
        }
    }

    // Алгоритм закрашивания ячеек 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if ((i + j) % 2 == 0) {
                cells[i][j].setFillColor(sf::Color::Green); // меняем Blue на Green
            }
        }
    }

    // Главный цикл отрисовки
    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        window.clear(sf::Color::White);

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                window.draw(cells[i][j]);
            }
        }

        window.display();
    }

    return 0;
}
