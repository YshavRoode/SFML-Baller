#include "ball.h"
#include "paddle.h"
#include <cstdlib>

Ball::Ball() {
    shape.setRadius(10);
    shape.setPosition(400, 300);
    shape.setFillColor(sf::Color::White);
    velocity.x = 5.0f;
    velocity.y = 3.0f;  
}

void Ball::update(Paddle& paddle1, Paddle& paddle2) {
    shape.move(velocity);

    // Top and bottom walls 
    if (shape.getPosition().y <= 0) {
        shape.setPosition(shape.getPosition().x, 0);
        velocity.y = -velocity.y;
    }
    if (shape.getPosition().y + 20 >= 600) {
        shape.setPosition(shape.getPosition().x, 580);
        velocity.y = -velocity.y;
    }

    // Paddles
    if (shape.getGlobalBounds().intersects(paddle1.shape.getGlobalBounds())) {
        shape.setPosition(paddle1.shape.getPosition().x + 20, shape.getPosition().y);
        velocity.x = -velocity.x;
    }

    if (shape.getGlobalBounds().intersects(paddle2.shape.getGlobalBounds())) {
        shape.setPosition(paddle2.shape.getPosition().x - 20, shape.getPosition().y);
        velocity.x = -velocity.x;
    }
        //ball resets if beyond boundaries
    if (shape.getPosition().x < 0 || shape.getPosition().x > 800) {
        shape.setPosition(400, 300);
        // Random direction again
        velocity.x = (rand() % 2 == 0) ? 5.0f : -5.0f;
        velocity.y = (rand() % 2 == 0) ? 3.0f : -3.0f;
    }
}

void Ball::draw(sf::RenderWindow& window) {
    window.draw(shape);
}