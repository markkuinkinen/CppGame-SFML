#include "TerrainTextures.h"


bool TerrainTextures::Load()
{
    bool success = true;

    if (!rockTexture.loadFromFile("Assets/Textures/BrownRockSingle2.png"))
    {
        success = false;
    }

    /*if (!waterTexture.loadFromFile("Assets/Textures/Water.png"))
    {
        success = false;
    }*/

    if (!grassTexture.loadFromFile("Assets/Textures/Grass.png"))
    {
        success = false;
    }

    return success;
}
