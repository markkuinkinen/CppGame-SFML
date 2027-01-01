#include "map.h"
#include "TerrainBlock.h"
#include <iostream>




Map::Map(const TerrainTextures& textures)
    : textures(textures)
{
}

void Map::draw(sf::RenderWindow& window)
{
    for (int y = 0; y < 12; y++)
    {
        for (int x = 0; x < 16; x++)
        {
            mapArr[y][x].draw(window);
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
            TerrainType type = TerrainType::Grass;
            const sf::Texture* texture = &textures.grassTexture;

            if (y == 3 || x == 4)
            {
                type = TerrainType::Rock;
                texture = &textures.rockTexture;
            }

            mapArr[y][x] = TerrainBlock(
                type,
                static_cast<float>(x * tileSize),
                static_cast<float>(y * tileSize),
                *texture
            );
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

