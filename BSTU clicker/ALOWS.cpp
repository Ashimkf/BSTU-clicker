#include "moduls.h"
void runALOWS(sf::RenderWindow& window) {

    //Главный цикл
    while (window.isOpen()) {
        sf::Event event;

        while (window.pollEvent(event)) { //Обработка действий пользователя
            if (event.type == sf::Event::Closed) {
                window.close();
                return;
            }
            if (event.type == sf::Event::KeyPressed && event.key.code == sf::Keyboard::Escape) {
                return;
            }
        }

        // Загрузка новых элементов
        window.clear(sf::Color(16, 26, 24));
        window.display();
    }
}