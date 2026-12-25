#include "map.h"
#include <iostream>

Map::Map()
{
}


void Map::draw(sf::RenderWindow& window)
{
    for (int x = 0; x < 12; x++)
    {
        for (int y = 0; y < 16; y++)
        {
            mapArr[x][y].draw(window);
        }
    }
}

// blocks 50x50 should populate the bounds of the map
void Map::CreateMap(int width, int height)
{
    constexpr int tileSize = 50;

    const int rows = height / tileSize;
    const int columns = width / tileSize;

    for (int y = 0; y < rows; y++)
    {
        for (int x = 0; x < columns; x++)
        {
            if (y == 3)
            {
                mapArr[y][x] = TerrainBlock(
                    TerrainType::Rock,
                    (x * tileSize),
                    (y * tileSize)
                );                
            }
            else {
                mapArr[y][x] = TerrainBlock(
                    TerrainType::Grass,
                    (x * tileSize),
                    (y * tileSize)
                );
            }

        }
    }
}

bool Map::CheckCollision(const sf::FloatRect& playerBounds) const
{
    for (int x = 0; x < 12; x++)
    {
        for (int y = 0; y < 16; y++)
        {
            if (mapArr[x][y].getBounds().findIntersection(playerBounds))
            {
                if (mapArr[x][y].getCollision())
                {
                    return true;
                    //std::cout << "Intersecting with terrain that has collider" << std::endl;
                }
                return false;
            }            
        }
    }
}

void TerrainBlock::draw(sf::RenderWindow& window)
{
	window.draw(blockSprite);
}

bool TerrainBlock::getCollision() const
{
    return this->hasCollision;
}

// return terrain block bounding rectangle
sf::FloatRect TerrainBlock::getBounds() const
{
    return blockSprite.getGlobalBounds();
}

