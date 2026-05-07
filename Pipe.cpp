#include "Pipe.h"

Pipe::Pipe(float x, float gapY) {
    texture.loadFromFile("assets/Pipes.png");

    topPipe.setTexture(texture);
    bottomPipe.setTexture(texture);

    topPipe.setScale(0.3f, -0.3f);
    bottomPipe.setScale(0.3f, 0.3f);

    topPipe.setPosition(x, gapY - 180);
    bottomPipe.setPosition(x, gapY + 180);

    passed = false;
}

void Pipe::update() {
    topPipe.move(-4, 0);
    bottomPipe.move(-4, 0);
}

void Pipe::draw(sf::RenderWindow& window) {
    window.draw(topPipe);
    window.draw(bottomPipe);
}

bool Pipe::isOffScreen() {
    return topPipe.getPosition().x < -100;
}

sf::FloatRect Pipe::getTopBounds() {
    return topPipe.getGlobalBounds();
}

sf::FloatRect Pipe::getBottomBounds() {
    return bottomPipe.getGlobalBounds();
}
