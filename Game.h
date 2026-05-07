#ifndef GAME_H
#define GAME_H

#include <SFML/Graphics.hpp>
#include <vector>
#include "Bird.h"
#include "Pipe.h"

class Game {
private:
    sf::RenderWindow window;

    Bird bird;
    std::vector<Pipe> pipes;

    sf::Font font;
    sf::Text scoreText;

    int score;
    int highScore;

    bool gameOver;

    void handleEvents();
    void update();
    void render();

    void checkCollisions();
    void spawnPipe();

    void loadHighScore();
    void saveHighScore();

public:
    Game();

    void run();
};

#endif
