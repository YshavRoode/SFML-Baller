#pragma once
#include <SFML/Graphics.hpp>
#include "paddle.h"
#include "ball.h"

class Game {
private:
    sf::RenderWindow window;
    Paddle paddle1, paddle2;
    Ball ball;

public:
    Game();
    void run();

private:
    void handleEvents();
    void update();
    void render();
};