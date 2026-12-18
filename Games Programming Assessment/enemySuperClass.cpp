#include "enemySuperClass.h"

void Enemy::update(float deltaTime)
{
    sprite.move(sf::Vector2f(0.f, speed * deltaTime));
}

void Enemy::takeDamage(int amount)
{
    health -= amount;
}

// Enemy constructor initializes position and default values
Enemy::Enemy(float x, float y, float speed, int health, int damage) : sprite(texture)
	
{
	sprite.setPosition(sf::Vector2f(x, y));
	this->speed = speed;
	this->health = health;
	this->damage = damage;
}

