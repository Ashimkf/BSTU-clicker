#include "moduls.h"
void runOPI(sf::RenderWindow& window, GameData& data) {
    bool ShowQuest = false;
    bool ShowQuest2 = false;
    bool ShowQuest3 = false;
    bool ShowQuest4 = false;
    bool Counter = false;
    std::srand(static_cast<unsigned int>(std::time(nullptr)));


    //Создание кнопок
    float radius = 110.f;
    sf::CircleShape btnClick(radius);
    btnClick.setOrigin(radius, radius);
    btnClick.setPosition(150.f, 650.f);
    btnClick.setFillColor(sf::Color(28, 115, 82));
    btnClick.setOutlineThickness(4.f);
    btnClick.setOutlineColor(sf::Color(70, 185, 135));

    sf::RectangleShape btnLab1(sf::Vector2f(300.f, 70.f));
    btnLab1.setPosition(842.f - btnLab1.getGlobalBounds().width / 2.f, 8.f);      //  Кнопка лаб 1
    btnLab1.setFillColor(sf::Color(28, 115, 82));
    btnLab1.setOutlineThickness(3.f);
    btnLab1.setOutlineColor(sf::Color(70, 185, 135));

    sf::RectangleShape btnLab2(sf::Vector2f(300.f, 70.f));
    btnLab2.setPosition(842.f - btnLab2.getGlobalBounds().width / 2.f, 90.f);      //  Кнопка лаб 2
    btnLab2.setFillColor(sf::Color(28, 115, 82));
    btnLab2.setOutlineThickness(3.f);
    btnLab2.setOutlineColor(sf::Color(70, 185, 135));

    sf::RectangleShape btnLab3(sf::Vector2f(300.f, 70.f));
    btnLab3.setPosition(842.f - btnLab3.getGlobalBounds().width / 2.f, 172.f);      //  Кнопка лаб 3
    btnLab3.setFillColor(sf::Color(28, 115, 82));
    btnLab3.setOutlineThickness(3.f);
    btnLab3.setOutlineColor(sf::Color(70, 185, 135));

    sf::RectangleShape btnLab4(sf::Vector2f(300.f, 70.f));
    btnLab4.setPosition(842.f - btnLab4.getGlobalBounds().width / 2.f, 254.f);      //  Кнопка лаб 4
    btnLab4.setFillColor(sf::Color(28, 115, 82));
    btnLab4.setOutlineThickness(3.f);
    btnLab4.setOutlineColor(sf::Color(70, 185, 135));

    sf::RectangleShape btnAnswer(sf::Vector2f(300.f, 70.f));
    btnAnswer.setPosition(842.f - btnAnswer.getGlobalBounds().width / 2.f, 654.f);      //  Кнопка  с ответом
    btnAnswer.setFillColor(sf::Color(28, 115, 82));
    btnAnswer.setOutlineThickness(3.f);
    btnAnswer.setOutlineColor(sf::Color(70, 185, 135));

    sf::RectangleShape btnAnswer1(sf::Vector2f(300.f, 70.f));
    btnAnswer1.setPosition(542.f - btnAnswer1.getGlobalBounds().width / 2.f, 654.f);      //  Кнопка лаб 4
    btnAnswer1.setFillColor(sf::Color(28, 115, 82));
    btnAnswer1.setOutlineThickness(3.f);
    btnAnswer1.setOutlineColor(sf::Color(70, 185, 135));

    //Загрузка шрифтов
    sf::Font font;
    font.loadFromFile("Montserrat.ttf");

    //Создание текста
    sf::Text txtTraining(L"Готовиться к лабораторной", font, 18);
    txtTraining.setPosition(150.f - txtTraining.getGlobalBounds().width / 2.f, 500.f);
    txtTraining.setFillColor(sf::Color(255, 140, 35));

    sf::Text txtCounter(L"Процент подготовленности: " + std::to_wstring(data.ClickCounterOPI) + L"%", font, 18);
    txtCounter.setPosition(500.f - txtCounter.getGlobalBounds().width / 2.f, 60.f);
    txtCounter.setFillColor(sf::Color(255, 140, 35));

    sf::Text txtLabor1(L"Лабораторная работа №1 ", font, 18);                               // Текст лаба 1
    txtLabor1.setPosition(845.f - txtLabor1.getGlobalBounds().width / 2.f, 30.f);
    txtLabor1.setFillColor(sf::Color(255, 140, 35));

    sf::Text txtLabor2(L"Лабораторная работа №2  ", font, 18);                              // Текст лаба 2
    txtLabor2.setPosition(845.f - txtLabor2.getGlobalBounds().width / 2.f, 115.f);
    txtLabor2.setFillColor(sf::Color(255, 140, 35));

    sf::Text txtLabor3(L"Лабораторная работа №3  ", font, 18);                              // Текст лаба 3
    txtLabor3.setPosition(845.f - txtLabor3.getGlobalBounds().width / 2.f, 195.f);
    txtLabor3.setFillColor(sf::Color(255, 140, 35));

    sf::Text txtLabor4(L"Лабораторная работа №4  ", font, 18);                              // Текст лаба 4
    txtLabor4.setPosition(845.f - txtLabor4.getGlobalBounds().width / 2.f, 275.f);
    txtLabor4.setFillColor(sf::Color(255, 140, 35));

    sf::Text Quest(L"Вопрос 1 ", font, 18);                              // Текст вопрос 1
    Quest.setPosition(845.f - Quest.getGlobalBounds().width / 2.f, 475.f);
    Quest.setFillColor(sf::Color(255, 140, 35));

    sf::Text Quest2(L"Вопрос 2 ", font, 18);                              // Текст вопрос 2
    Quest2.setPosition(845.f - Quest2.getGlobalBounds().width / 2.f, 575.f);
    Quest2.setFillColor(sf::Color(255, 140, 35));

    sf::Text Quest3(L"Вопрос 3 ", font, 18);                              // Текст вопрос 3
    Quest3.setPosition(845.f - Quest3.getGlobalBounds().width / 2.f, 675.f);
    Quest3.setFillColor(sf::Color(255, 140, 35));

    sf::Text Quest_lab2(L"Вопрос 1 ", font, 18);                              // Текст вопрос 1 _lab2
    Quest_lab2.setPosition(845.f - Quest_lab2.getGlobalBounds().width / 2.f, 465.f);
    Quest_lab2.setFillColor(sf::Color(255, 140, 35));

    sf::Text Quest2_lab2(L"Вопрос 2 ", font, 18);                              // Текст вопрос 2
    Quest2_lab2.setPosition(845.f - Quest2_lab2.getGlobalBounds().width / 2.f, 565.f);
    Quest2_lab2.setFillColor(sf::Color(255, 140, 35));

    sf::Text Quest3_lab2(L"Вопрос 3 ", font, 18);                              // Текст вопрос 3
    Quest3_lab2.setPosition(845.f - Quest3_lab2.getGlobalBounds().width / 2.f, 665.f);
    Quest3_lab2.setFillColor(sf::Color(255, 140, 35));

    sf::Text Quest_lab3(L"Вопрос 1 ", font, 18);                              // Текст вопрос 1 _lab3
    Quest_lab3.setPosition(845.f - Quest_lab3.getGlobalBounds().width / 2.f, 455.f);
    Quest_lab3.setFillColor(sf::Color(255, 140, 35));

    sf::Text Quest2_lab3(L"Вопрос 2 ", font, 18);                              // Текст вопрос 2
    Quest2_lab3.setPosition(845.f - Quest2_lab3.getGlobalBounds().width / 2.f, 555.f);
    Quest2_lab3.setFillColor(sf::Color(255, 140, 35));

    sf::Text Quest3_lab3(L"Вопрос 3 ", font, 18);                              // Текст вопрос 3
    Quest3_lab3.setPosition(845.f - Quest3_lab3.getGlobalBounds().width / 2.f, 655.f);
    Quest3_lab3.setFillColor(sf::Color(255, 140, 35));

    sf::Text Quest_lab4(L"Вопрос 1 ", font, 18);                              // Текст вопрос 1 _lab4
    Quest_lab4.setPosition(845.f - Quest_lab4.getGlobalBounds().width / 2.f, 445.f);
    Quest_lab4.setFillColor(sf::Color(255, 140, 35));

    sf::Text Quest2_lab4(L"Вопрос 2 ", font, 18);                              // Текст вопрос 2
    Quest2_lab4.setPosition(845.f - Quest2_lab3.getGlobalBounds().width / 2.f, 545.f);
    Quest2_lab4.setFillColor(sf::Color(255, 140, 35));

    sf::Text Quest3_lab4(L"Вопрос 3 ", font, 18);                              // Текст вопрос 3
    Quest3_lab4.setPosition(845.f - Quest3_lab4.getGlobalBounds().width / 2.f, 645.f);
    Quest3_lab4.setFillColor(sf::Color(255, 140, 35));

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
                /*  if (btnClick.getGlobalBounds().contains(cursorPosition)) {
                      if (data.ClickCounterOPI < 100) {               //  Ограничение на счетчик
                          data.ClickCounterOPI += 1;
                      }
                  }
                  */
                FloatingText ft; //Всплывающий текст при нажатии на кликер
                ft.text.setFont(font);
                ft.text.setString(L"+1");
                ft.text.setCharacterSize(24);
                ft.text.setFillColor(sf::Color(255, 255, 255, 255));
                if (btnClick.getGlobalBounds().contains(cursorPosition)) {
                    float randomX = static_cast<float>(std::rand() % 61 - 30);
                    ft.text.setPosition(cursorPosition.x + randomX, cursorPosition.y - 20.f);
                    floatingTexts.push_back(ft);
                }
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
        //Добавление обводки элементов
        if (btnLab1.getGlobalBounds().contains(cursorPosition)) {
            btnLab1.setOutlineColor(sf::Color(255, 140, 35));
        }
        else {
            btnLab1.setOutlineColor(sf::Color(70, 185, 135));
        }
        if (btnLab2.getGlobalBounds().contains(cursorPosition)) {
            btnLab2.setOutlineColor(sf::Color(255, 140, 35));
        }
        else {
            btnLab2.setOutlineColor(sf::Color(70, 185, 135));
        }
        if (btnLab3.getGlobalBounds().contains(cursorPosition)) {
            btnLab3.setOutlineColor(sf::Color(255, 140, 35));
        }
        else {
            btnLab3.setOutlineColor(sf::Color(70, 185, 135));
        }
        if (btnLab4.getGlobalBounds().contains(cursorPosition)) {
            btnLab4.setOutlineColor(sf::Color(255, 140, 35));
        }
        else {
            btnLab4.setOutlineColor(sf::Color(70, 185, 135));
        }
        if (btnClick.getGlobalBounds().contains(cursorPosition)) {
            btnClick.setOutlineColor(sf::Color(255, 140, 35));
        }
        else {
            btnClick.setOutlineColor(sf::Color(70, 185, 135));
        }
        if (btnAnswer.getGlobalBounds().contains(cursorPosition)) {
            btnAnswer.setOutlineColor(sf::Color(255, 140, 35));
        }
        else {
            btnAnswer.setOutlineColor(sf::Color(70, 185, 135));
        }
        if (btnAnswer1.getGlobalBounds().contains(cursorPosition)) {
            btnAnswer1.setOutlineColor(sf::Color(255, 140, 35));
        }
        else {
            btnAnswer1.setOutlineColor(sf::Color(70, 185, 135));
        }
        // Загрузка новых элементов
        txtCounter.setString(L"Процент подготовленности: " + std::to_wstring(data.ClickCounterOPI) + L"%");

        window.clear(sf::Color(16, 26, 24));
        window.draw(btnClick);
        window.draw(btnLab1);
        window.draw(btnLab2);
        window.draw(btnLab3);
        window.draw(btnLab4);
        for (const auto& ft : floatingTexts) window.draw(ft.text);
        window.draw(txtTraining);
        window.draw(txtCounter);
        window.draw(txtLabor1);
        window.draw(txtLabor2);
        window.draw(txtLabor3);
        window.draw(txtLabor4);

        //Отображение вопросов для _lab1
        if (event.type == sf::Event::MouseButtonPressed && event.mouseButton.button == sf::Mouse::Left) {       //при нажатии левой кнопкой 
            if (btnLab1.getGlobalBounds().contains(cursorPosition)) {                                         //при наведении на кнопку
                if (data.ClickCounterOPI == 10) {                                                           // необходимое кол-во кликов
                    ShowQuest = true;                                                                       // активируем р, которая рисует вопросы с кнопкой            
                }


            }
            if (btnClick.getGlobalBounds().contains(cursorPosition)) {
                if (data.ClickCounterOPI < 10) {
                    data.ClickCounterOPI += 1;
                }
            }
        }
        if (ShowQuest) {
            window.draw(Quest);
            window.draw(Quest2);
            window.draw(Quest3);
            window.draw(btnAnswer);
        }


        // отображение вопросов для _lab2
        if (event.type == sf::Event::MouseButtonPressed && event.mouseButton.button == sf::Mouse::Left) {

            if (btnLab2.getGlobalBounds().contains(cursorPosition)) {
                if (data.ClickCounterOPI == 15) {
                    ShowQuest2 = true;
                    ShowQuest = false;
                    Counter = false;
                }
            }
        }
        if (ShowQuest2) {
            window.draw(Quest_lab2);
            window.draw(Quest2_lab2);
            window.draw(Quest3_lab2);
            window.draw(btnAnswer1);
        }


        // отображение вопросов для _lab3
        if (event.type == sf::Event::MouseButtonPressed && event.mouseButton.button == sf::Mouse::Left) {

            if (btnLab3.getGlobalBounds().contains(cursorPosition)) {
                if (data.ClickCounterOPI == 20) {
                    ShowQuest3 = true;
                    ShowQuest2 = false;
                    ShowQuest = false;
                }
            }
        }
        if (ShowQuest3) {
            window.draw(Quest_lab3);
            window.draw(Quest2_lab3);
            window.draw(Quest3_lab3);
        }


        // отображение вопросов для _lab4
        if (event.type == sf::Event::MouseButtonPressed && event.mouseButton.button == sf::Mouse::Left) {

            if (btnLab4.getGlobalBounds().contains(cursorPosition)) {
                if (data.ClickCounterOPI == 25) {
                    ShowQuest4 = true;
                    ShowQuest3 = false;
                    ShowQuest2 = false;
                    ShowQuest = false;
                }
            }
        }
        if (ShowQuest4) {
            window.draw(Quest_lab4);
            window.draw(Quest2_lab4);
            window.draw(Quest3_lab4);
        }


        // Кнопка с ответом 1
        if (event.type == sf::Event::MouseButtonPressed && event.mouseButton.button == sf::Mouse::Left) {
            if (btnAnswer.getGlobalBounds().contains(cursorPosition)) {                                     // Нажатие
                Counter = true;                                                                             //Активируем Count, который прячет вопросы и открывает кликер
            }
            if (Counter) {
                ShowQuest4 = false;
                ShowQuest3 = false;
                ShowQuest2 = false;
                ShowQuest = false;
                if (btnClick.getGlobalBounds().contains(cursorPosition)) {                                  //Работаем в диапозоне до 15(где 15 - открытие второй лабы) 
                    if (data.ClickCounterOPI >= 10 && data.ClickCounterOPI < 15) {
                        data.ClickCounterOPI += 1;
                    }
                }
            }
        }

        //Кнопка с ответом 2
        if (event.type == sf::Event::MouseButtonPressed && event.mouseButton.button == sf::Mouse::Left) {
            if (btnAnswer1.getGlobalBounds().contains(cursorPosition)) {                                    //Нажатие
                data.ClickCounterOPI = 16;                                                                  //Перескакиваем в слдеующий диапозон счетчика
                Counter = true;                                                                             // Активируем Count
            }
            if (Counter) {
                ShowQuest4 = false;
                ShowQuest3 = false;
                ShowQuest2 = false;
                ShowQuest = false;
                if (data.ClickCounterOPI > 15 && data.ClickCounterOPI < 20) {                               //Работаем в диапозоне до 20(где 20 - открытие второй лабы) 
                    data.ClickCounterOPI += 1;
                }
            }
        }




        window.display();
    }
}

