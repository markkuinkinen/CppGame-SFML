#include "map.h"
#include <iostream>

Map::Map()
{
}


void Map::draw(sf::RenderWindow& window)
{
    for (int y = 0; y < 16; y++)
    {
        for (int x = 0; x < 12; x++)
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
            else if (x == 4)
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

// Check param's bounds against terrain bounds (for hasCollision)
bool Map::CheckCollision(const sf::FloatRect& playerBounds) const
{
    for (int y = 0; y < 12; y++)
    {
        for (int x = 0; x < 16; x++)
        {
            if (mapArr[y][x].getCollision())
            {
                if (mapArr[y][x].getBounds().findIntersection(playerBounds))
                {
                    return true;
                }
            }
        }
    }

    return false;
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

