#pragma once
#include <SFML/Graphics.hpp>

class Map;

class Player 
{
public:
	Player();
	void draw(sf::RenderWindow&);
	void Move(sf::Vector2f, float, const Map&);
	sf::FloatRect getPlayerBounds();
	sf::FloatRect ConstructFloatRect(sf::Vector2f pos);

private:
	// Stores *position*, size, colour
	sf::RectangleShape playerSprite;

	float moveSpeed = 200.f;


};