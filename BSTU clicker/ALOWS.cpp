#include "moduls.h"
void runALOWS(sf::RenderWindow& window, GameData& data) {

    std::srand(static_cast<unsigned int>(std::time(nullptr)));


    //Создание кнопок
    float radius = 110.f;
    sf::CircleShape btnClick(radius);
    btnClick.setOrigin(radius, radius);
    btnClick.setPosition(150.f, 650.f);
    btnClick.setFillColor(sf::Color(28, 115, 82));
    btnClick.setOutlineThickness(4.f);
    btnClick.setOutlineColor(sf::Color(70, 185, 135));

    //Загрузка шрифтов
    sf::Font font;
    font.loadFromFile("Montserrat.ttf");

    //Создание текста
    sf::Text txtTraining(L"Готовиться к контрольной", font, 18);
    txtTraining.setPosition(150.f - txtTraining.getGlobalBounds().width / 2.f, 500.f);
    txtTraining.setFillColor(sf::Color(255, 140, 35));

    sf::Text txtCounter(L"Процент подготовленности: " + std::to_wstring(data.ClickCounterAlows) + L"%", font, 18);
    txtCounter.setPosition(500.f - txtCounter.getGlobalBounds().width / 2.f, 60.f);
    txtCounter.setFillColor(sf::Color(255, 140, 35));

    std::vector<FloatingText> floatingTexts;
    sf::Clock deltaClock;
    
    //Главный цикл
    while (window.isOpen()) {
        sf::Event event;
        sf::Vector2f cursorPosition = window.mapPixelToCoords(sf::Mouse::getPosition(window));

        float dt = deltaClock.restart().asSeconds();

        while (window.pollEvent(event)) { //Обработка действий пользователя
            if (event.type == sf::Event::Closed) {
                window.close();
                return;
            }
            if (event.type == sf::Event::MouseButtonPressed && event.mouseButton.button == sf::Mouse::Left) {
                if (btnClick.getGlobalBounds().contains(cursorPosition)) {
                    data.ClickCounterAlows += 1;
                }
                FloatingText ft; //Всплывающий текст при нажатии на кликер
                ft.text.setFont(font);
                ft.text.setString(L"+1");
                ft.text.setCharacterSize(24);
                ft.text.setFillColor(sf::Color(255, 255, 255, 255));
                float randomX = static_cast<float>(std::rand() % 61 - 30);
                ft.text.setPosition(cursorPosition.x + randomX, cursorPosition.y - 20.f);
                floatingTexts.push_back(ft);
            }
            if (event.type == sf::Event::KeyPressed && event.key.code == sf::Keyboard::Escape) {
                return;
            }
        }

        for (size_t i = 0; i < floatingTexts.size(); ) {
            floatingTexts[i].lifetime -= dt;
            if (floatingTexts[i].lifetime <= 0.f) {
                floatingTexts.erase(floatingTexts.begin() + i);
            }
            else {
                floatingTexts[i].text.move(0.f, -60.f * dt);
                sf::Color color = floatingTexts[i].text.getFillColor();
                color.a = static_cast<sf::Uint8>(255 * (floatingTexts[i].lifetime / 1.0f));
                floatingTexts[i].text.setFillColor(color);
                i++;
            }
        }

        // Загрузка новых элементов
        txtCounter.setString(L"Процент подготовленности: " + std::to_wstring(data.ClickCounterAlows) + L"%");

        window.clear(sf::Color(16, 26, 24));
        window.draw(btnClick);
        for (const auto& ft : floatingTexts) window.draw(ft.text);
        window.draw(txtTraining);
        window.draw(txtCounter);

        window.display();
    }
}