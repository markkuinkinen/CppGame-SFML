#pragma once
#include <SFML/Window/Keyboard.hpp>
#include "../Entities/player.h"

class Input
{
public:
	Input();

	sf::Vector2f InputPressed();

	void InteractPressed();

private:
	bool eWasPressed;
};