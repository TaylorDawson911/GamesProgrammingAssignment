#pragma once
#include <SFML/Graphics.hpp>

class Enemy {
	public:
		sf::Texture texture;
		sf::Sprite sprite;
		float speed;
		int health;
		int damage;

		Enemy(float x, float y, float speed, int health, int damage);

		void update(float deltaTime);
		void takeDamage(int amount);	

		

};