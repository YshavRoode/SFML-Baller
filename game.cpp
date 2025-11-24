#include "game.h"

Game::Game() : window(sf::VideoMode(800, 600), "Simple Pong"),
paddle1(50, 250), paddle2(730, 250) {
    window.setFramerateLimit(60);
}

void Game::run() {
    while (window.isOpen()) {
        handleEvents();
        update();
        render();
    }
}

void Game::handleEvents() {
    sf::Event event;
    while (window.pollEvent(event)) {
        if (event.type == sf::Event::Closed)
            window.close();
    }
}

void Game::update() {
    paddle1.update(true);
    paddle2.update(false);
    ball.update(paddle1, paddle2);
}

void Game::render() {
    window.clear(sf::Color::Black);

    // Draw center line
    sf::RectangleShape line(sf::Vector2f(2, 600));
    line.setPosition(400, 0);
    line.setFillColor(sf::Color::White);
    window.draw(line);

    paddle1.draw(window);
    paddle2.draw(window);
    ball.draw(window);

    window.display();
}