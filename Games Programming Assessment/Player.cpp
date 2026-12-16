#include "Player.h"
#include  <iostream>

using namespace std;

Player::Player()
    : texture("assets/player.png"), sprite(texture) 
{
    sprite.setTexture(texture, true);
    sprite.setPosition(sf::Vector2f(400.f, 500.f));
    speed = 300.f;
    health = 9999;
    score = 0;
}

void Player::update(float deltaTime) 
{
    // Move left
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A) && sprite.getPosition().x > 0) // prevent player from moving left
    {
        sprite.move(sf::Vector2f(-speed * deltaTime, 0.f));
    }

    // Move right
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D) && sprite.getPosition().x < 800 - sprite.getGlobalBounds().size.x) // prevent player from moving right
    {

        sprite.move(sf::Vector2f(speed * deltaTime, 0.f));
    }


}

void Player::takeDamage(int amount) 
{
    health -= amount;
}