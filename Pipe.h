#ifndef PIPE_H
#define PIPE_H

#include <SFML/Graphics.hpp>

class Pipe {
private:
    sf::Texture texture;

public:
    sf::Sprite topPipe;
    sf::Sprite bottomPipe;

    bool passed;

    Pipe(float x, float gapY);

    void update();
    void draw(sf::RenderWindow& window);

    bool isOffScreen();

    sf::FloatRect getTopBounds();
    sf::FloatRect getBottomBounds();
};

#endif
