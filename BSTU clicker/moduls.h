#pragma once
#include <SFML/Graphics.hpp>
#include <iostream>
#include <fstream>
#include <cstdlib> 
#include <ctime>  
#include "gamedata.h"
void runOPI();
void runKAR();
void runALOWS(sf::RenderWindow& window, GameData& data);
void runOAIP();
void runLINAL();