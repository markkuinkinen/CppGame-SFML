#include <SFML/Graphics.hpp>
#include <optional>
#include "player.h"
#include <algorithm>
#include <SFML/Config.hpp>
#include <iostream>
#include "player.h"
#include "../World/map.h"

// Create and initalise player, control its properties and handle player related behaviour

Player::Player()
{
    playerSprite.setSize({ 25.f, 25.f });
    playerSprite.setFillColor(sf::Color::Red);
    playerSprite.setPosition({ 375.f, 275.f });
}

// Draws player to the screen via the sf window
void Player::draw(sf::RenderWindow& window)
{
    window.draw(playerSprite);
}


// takes vector from input.cpp to apply movement
void Player::Move(sf::Vector2f vec, float deltaTime, const Map& map)
{
    // get player pos
    sf::Vector2f pos = playerSprite.getPosition();

    sf::Vector2f moveSpeedVector;



    // REMOVE LATER
    // Normalise vector if going diagonally, revert normalised vector if 'sliding' against a wall
    if (vec.y != 0 && vec.x != 0)
    {
        if (pos.x == 0 || pos.x == 775 || pos.y == 0 || pos.y == 575)
        {
            moveSpeedVector = vec;
        }
        else
        {
            moveSpeedVector = vec.normalized();
        }
    }
    else
    {
        moveSpeedVector = vec;
    }


    // Calculate proposed position for X movement
    sf::FloatRect proposedPosX = ConstructFloatRect(pos);

    proposedPosX.position.x += moveSpeedVector.x * moveSpeed * deltaTime;

    // Check X collision
    if (!map.CheckCollision(proposedPosX))
    {
        pos.x += moveSpeedVector.x * moveSpeed * deltaTime;
        std::cout << "NO X" << std::endl;
    }
    else {
        std::cout << "YES X" << std::endl;

    }

    // Calculate proposed position for Y movement
    sf::FloatRect proposedPosY = ConstructFloatRect(pos);
    proposedPosY.position.y += moveSpeedVector.y * moveSpeed * deltaTime;

    // Check Y collision
    if (!map.CheckCollision(proposedPosY))
    {
        pos.y += moveSpeedVector.y * moveSpeed * deltaTime;
        std::cout << "NO Y" << std::endl;
    }
    else 
    {
        std::cout << "YES Y" << std::endl;
    }

    playerSprite.setPosition(pos);
    
}

sf::FloatRect Player::getPlayerBounds()
{
    return playerSprite.getGlobalBounds();
}

 //Creates floatRect for checking collisions from proposed positions
sf::FloatRect Player::ConstructFloatRect(sf::Vector2f pos)
{
    sf::FloatRect proposedBounds(
        pos,
        playerSprite.getSize()
    );

    return proposedBounds;
}

