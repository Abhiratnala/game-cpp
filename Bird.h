#ifndef BIRD_H
#define BIRD_H

#include <SFML/Graphics.hpp>

class Bird {
private:
    sf::Texture texture;
    sf::Sprite sprite;

    float velocity;
    float gravity;
    float jumpStrength;

public:
    Bird();

    void update();
    void flap();
    void draw(sf::RenderWindow& window);

    sf::FloatRect getBounds();

    float getX();
    float getY();

    void reset();
};

#endif
