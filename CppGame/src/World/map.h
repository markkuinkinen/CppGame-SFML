#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <string>
#include <stdio.h>
#include <SFML/Graphics/Rect.hpp>
#include "TerrainBlock.h"
#include "TerrainTextures.h"

/*
	- Receives reference to TerrainTextures
	- Passes appropriate texture to TerrainBlock
*/

class Map
{
public:
	Map(const TerrainTextures& textures);

	void draw(sf::RenderWindow& window);
	void CreateMap(int rows, int columns);
	bool CheckCollision(const sf::FloatRect& playerBounds) const;

private:
	const TerrainTextures& textures;

	TerrainBlock mapArr[12][16];	// 16x12 map with 50px x 50px blocks	
	//const int mapSizeX;
	//const int mapSizeY;

};