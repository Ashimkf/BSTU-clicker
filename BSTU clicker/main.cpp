#include "SFML/Graphics.hpp"
int main() {

	sf::RenderWindow window(sf::VideoMode(1000, 800), L"BSTU life");
	window.setFramerateLimit(60);

	//Создание кнопок
	sf::RectangleShape btnOPI(sf::Vector2f(250.f, 70.f));
	btnOPI.setPosition(500.f - btnOPI.getGlobalBounds().width / 2.f, 280.f);
	btnOPI.setFillColor(sf::Color(28, 115, 82));
	btnOPI.setOutlineThickness(2.f);
	btnOPI.setOutlineColor(sf::Color(70, 185, 135));

	sf::RectangleShape btnKAR(sf::Vector2f(250.f, 70.f));
	btnKAR.setPosition(500.f - btnKAR.getGlobalBounds().width / 2.f, 360.f);
	btnKAR.setFillColor(sf::Color(28, 115, 82));
	btnKAR.setOutlineThickness(2.f);
	btnKAR.setOutlineColor(sf::Color(70, 185, 135));

	sf::RectangleShape btnALOWS(sf::Vector2f(250.f, 70.f));
	btnALOWS.setPosition(500.f - btnALOWS.getGlobalBounds().width / 2.f, 440.f);
	btnALOWS.setFillColor(sf::Color(28, 115, 82));
	btnALOWS.setOutlineThickness(2.f);
	btnALOWS.setOutlineColor(sf::Color(70, 185, 135));

	sf::RectangleShape btnLINAL(sf::Vector2f(250.f, 70.f));
	btnLINAL.setPosition(500.f - btnLINAL.getGlobalBounds().width / 2.f, 520.f);
	btnLINAL.setFillColor(sf::Color(28, 115, 82));
	btnLINAL.setOutlineThickness(2.f);
	btnLINAL.setOutlineColor(sf::Color(70, 185, 135));

	sf::RectangleShape btnOAIP(sf::Vector2f(250.f, 70.f));
	btnOAIP.setPosition(500.f - btnOAIP.getGlobalBounds().width / 2.f, 600.f);
	btnOAIP.setFillColor(sf::Color(28, 115, 82));
	btnOAIP.setOutlineThickness(2.f);
	btnOAIP.setOutlineColor(sf::Color(70, 185, 135));

	//Создание шрифтов
	sf::Font BSTUL;
	BSTUL.loadFromFile("9303.ttf");

	//Создание текста
	sf::Text txtBSTU(L"BSTU  LIFE", BSTUL, 50);
	txtBSTU.setPosition(500.f - txtBSTU.getGlobalBounds().width / 2.f, 100.f);
	txtBSTU.setFillColor(sf::Color(255, 140, 35));

	while (window.isOpen()) {
		sf::Event event;

		while (window.pollEvent(event)) {
			if (event.type == sf::Event::Closed) window.close();
		}
		
		window.clear(sf::Color(16, 26, 24));

		window.draw(btnOPI);
		window.draw(btnKAR);
		window.draw(btnLINAL);
		window.draw(btnOAIP);
		window.draw(btnALOWS);
		window.draw(txtBSTU);

		window.display();
	}
	return 0;
}