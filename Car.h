#ifndef CAR_H
#define CAR_H

#include <SFML/Graphics.hpp>

class Car {
protected:
    sf::Texture texture;
    sf::Sprite sprite;
    float speed;

public:
    Car();
    virtual void move() = 0;
    sf::Sprite getSprite();
    sf::FloatRect getBounds();
    void setPosition(float x, float y);
    sf::Vector2f getPosition();
};

#endif
