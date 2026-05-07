#include "Game.h"
#include <fstream>
#include <ctime>

Game::Game()
    : window(sf::VideoMode(800, 600), "Flappy Bird") {

    score = 0;
    highScore = 0;
    gameOver = false;

    font.loadFromFile("arial.ttf");

    scoreText.setFont(font);
    scoreText.setCharacterSize(30);
    scoreText.setFillColor(sf::Color::White);

    loadHighScore();

    srand(time(0));
}

void Game::run() {
    while (window.isOpen()) {
        handleEvents();

        if (!gameOver)
            update();

        render();
    }
}

void Game::handleEvents() {
    sf::Event event;

    while (window.pollEvent(event)) {

        if (event.type == sf::Event::Closed)
            window.close();

        if (event.type == sf::Event::KeyPressed) {

            if (event.key.code == sf::Keyboard::Space && !gameOver)
                bird.flap();

            if (event.key.code == sf::Keyboard::R && gameOver) {
                bird.reset();
                pipes.clear();
                score = 0;
                gameOver = false;
            }
        }
    }
}

void Game::update() {

    bird.update();

    if (pipes.empty() || pipes.back().topPipe.getPosition().x < 500) {
        spawnPipe();
    }

    for (auto& pipe : pipes) {

        pipe.update();

        if (!pipe.passed &&
            pipe.topPipe.getPosition().x < bird.getX()) {

            pipe.passed = true;
            score++;
        }
    }

    pipes.erase(
        std::remove_if(pipes.begin(), pipes.end(),
            [](Pipe& p) { return p.isOffScreen(); }),
        pipes.end()
    );

    checkCollisions();

    scoreText.setString(
        "Score: " + std::to_string(score) +
        "\nHigh Score: " + std::to_string(highScore)
    );
}

void Game::render() {

    window.clear(sf::Color(135, 206, 235));

    bird.draw(window);

    for (auto& pipe : pipes)
        pipe.draw(window);

    window.draw(scoreText);

    window.display();
}

void Game::spawnPipe() {

    float gapY = rand() % 250 + 150;

    pipes.push_back(Pipe(800, gapY));
}

void Game::checkCollisions() {

    if (bird.getY() < 0 || bird.getY() > 550) {
        gameOver = true;
    }

    for (auto& pipe : pipes) {

        if (bird.getBounds().intersects(pipe.getTopBounds()) ||
            bird.getBounds().intersects(pipe.getBottomBounds())) {

            gameOver = true;
        }
    }

    if (gameOver) {

        if (score > highScore) {
            highScore = score;
            saveHighScore();
        }
    }
}

void Game::loadHighScore() {

    std::ifstream file("highscore.txt");

    if (file.is_open())
        file >> highScore;

    file.close();
}

void Game::saveHighScore() {

    std::ofstream file("highscore.txt");

    file << highScore;

    file.close();
}
