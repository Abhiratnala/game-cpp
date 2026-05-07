#include "Bird.h"

Bird::Bird() {
    texture.loadFromFile("assets/Bird.png");
    sprite.setTexture(texture);

    sprite.setScale(0.1f, 0.1f);
    sprite.setPosition(100, 300);

    velocity = 0;
    gravity = 0.5f;
    jumpStrength = -8.0f;
}

void Bird::update() {
    velocity += gravity;
    sprite.move(0, velocity);
}

void Bird::flap() {
    velocity = jumpStrength;
}

void Bird::draw(sf::RenderWindow& window) {
    window.draw(sprite);
}

sf::FloatRect Bird::getBounds() {
    return sprite.getGlobalBounds();
}

float Bird::getX() {
    return sprite.getPosition().x;
}

float Bird::getY() {
    return sprite.getPosition().y;
}

void Bird::reset() {
    sprite.setPosition(100, 300);
    velocity = 0;
}
