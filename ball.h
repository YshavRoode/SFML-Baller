#pragma once
#include <SFML/Graphics.hpp>

class Ball {
public:
    sf::CircleShape shape;
    sf::Vector2f velocity;

    Ball();
    void update(class Paddle& paddle1, class Paddle& paddle2);
    void draw(sf::RenderWindow& window);
};