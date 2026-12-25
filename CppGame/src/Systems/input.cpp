#include "input.h"

Input::Input()
{
}

// handles input, returns vector (used in player.cpp)
sf::Vector2f Input::InputPressed()
{
    sf::Vector2f vec;
    vec.x = 0;
    vec.y = 0;

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W))
        vec.y = -1;

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S))
        vec.y = 1;

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A))
        vec.x = -1;

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D))
        vec.x = 1;



    return vec;
}


