#include "Car.h"

Car::Car() {
    speed = 5.0f;
}

sf::Sprite Car::getSprite() { return sprite; }
sf::FloatRect Car::getBounds() { return sprite.getGlobalBounds(); }
void Car::setPosition(float x, float y) { sprite.setPosition(x, y); }
sf::Vector2f Car::getPosition() { return sprite.getPosition(); }
