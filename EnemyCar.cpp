#include "EnemyCar.h"
#include <iostream>

EnemyCar::EnemyCar(float x, float y, float spd) {
    int randomCar = rand() % 5;
    std::string path;

    switch (randomCar) {
        case 0: path = "assets/RedCar1.png"; break;
        case 1: path = "assets/RedCar2.png"; break;
        case 2: path = "assets/YellowCar1.png"; break;
        case 3: path = "assets/YellowCar2.png"; break;
        case 4: path = "assets/YellowCar3.png"; break;
    }

    if (!texture.loadFromFile(path)) {
        std::cerr << "Failed to load: " << path << " - Check folder location!" << std::endl;
    }

    sprite.setTexture(texture);
    sprite.setScale(0.35f, 0.35f);
    sprite.setPosition(x, y);
    speed = spd;
}

void EnemyCar::move() {
    sprite.move(0.0f, speed);
}

bool EnemyCar::isOffScreen() {
    return sprite.getPosition().y > 850;
}
