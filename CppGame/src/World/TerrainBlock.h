#pragma once
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/Rect.hpp>
#include <SFML/Graphics/Rect.hpp>
#include <SFML/Graphics.hpp>
#include "TerrainTextures.h"

/*
	- Receives a texture reference
	- Applies it to rectangle shape
	- does NOT load or own textures
*/

enum class TerrainType
{
	Rock,
	Water,
	Grass
};

class TerrainBlock
{
public:
	TerrainBlock(
		TerrainType type,
		float xPos,
		float yPos,
		const sf::Texture& texture
	);

	TerrainBlock() = default;

	void draw(sf::RenderWindow& window);
	bool getCollision() const;
	sf::FloatRect getBounds() const;

private:

	sf::RectangleShape blockSprite;
	bool hasCollision = false;
};