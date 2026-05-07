#include "PlayerCar.h"
#include <iostream>

PlayerCar::PlayerCar(float x, float y) {
    if (!texture.loadFromFile("assets/WhiteCar.png")) {
        std::cout << "Error: assets/WhiteCar.png not found!" << std::endl;
    }
    sprite.setTexture(texture);
    sprite.setScale(0.35f, 0.35f);
    sprite.setPosition(x, y);
}

void PlayerCar::move() {
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left) || sf::Keyboard::isKeyPressed(sf::Keyboard::A)) {
        if (sprite.getPosition().x > 100)
            sprite.move(-7.0f, 0.0f);
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right) || sf::Keyboard::isKeyPressed(sf::Keyboard::D)) {
        // Adjusted for 4 lanes (Road ends at 500)
        if (sprite.getPosition().x < 430) 
            sprite.move(7.0f, 0.0f);
    }
}
