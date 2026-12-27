#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <string>
#include <stdio.h>
#include <SFML/Graphics/Rect.hpp>

enum class TerrainType
{
	Rock,
	Water,
	Grass
};

struct TerrainBlock
{
public:
	TerrainBlock(TerrainType type, float xPos, float yPos) {
		switch (type)
		{
		case TerrainType::Rock:		// ROCK
			blockSprite.setFillColor(sf::Color::Black);
			hasCollision = true;
			break;
		case TerrainType::Water:		// WATER
			blockSprite.setFillColor(sf::Color::Blue);
			hasCollision = true;
			break;
		case TerrainType::Grass:		// GRASS
			blockSprite.setFillColor(sf::Color::Green);
			hasCollision = false;
			break;
		default:
			break;
		}

		blockSprite.setSize({ 50.f, 50.f });
		blockSprite.setPosition({ xPos, yPos });
	};

	TerrainBlock() = default;
	void draw(sf::RenderWindow& window);
	bool getCollision() const;
	sf::FloatRect getBounds() const;

private:
	
	sf::RectangleShape blockSprite;
	bool hasCollision;
};

class Map
{
public:
	Map();
	void draw(sf::RenderWindow& window);
	void CreateMap(int rows, int columns);
	bool CheckCollision(const sf::FloatRect& playerBounds) const;

private:
	TerrainBlock mapArr[12][16];	// 16x12 map with 50px x 50px blocks	
	//const int mapSizeX;
	//const int mapSizeY;

};