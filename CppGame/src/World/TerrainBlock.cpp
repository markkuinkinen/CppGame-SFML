#include "TerrainBlock.h"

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


TerrainBlock::TerrainBlock(
    TerrainType type,
    float xPos,
    float yPos,
    const sf::Texture& texture)
{
    blockSprite.setSize({ 50.f, 50.f });
    blockSprite.setPosition({ xPos, yPos });

    blockSprite.setTexture(&texture);

    switch (type)
    {
    case TerrainType::Rock:
        hasCollision = true;
        break;

    case TerrainType::Water:
        hasCollision = true;
        break;

    case TerrainType::Grass:
        hasCollision = false;
        break;
    }
}