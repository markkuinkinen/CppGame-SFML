/*
	- Loads PNG files of textures used
	- Keeps one texture per terrain type (for now)
	- Provide access to appropriate texture
*/


#pragma once

#include <SFML/Graphics.hpp>

class TerrainTextures
{
public:
    sf::Texture rockTexture;
    sf::Texture waterTexture;
    sf::Texture grassTexture;

    bool Load();
};
