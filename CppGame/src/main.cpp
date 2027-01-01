
#include <SFML/Graphics.hpp>
#include <optional>
#include "Entities/player.h"
#include "Systems/Input.h"
#include "World/map.h"
#include <iostream>

int main()
{
    // Create game window
    sf::RenderWindow window(
        sf::VideoMode({ 800, 600 }),
        "My First C++ Game"
    );

    window.setFramerateLimit(60);

    // Create player
    Player player;

    // Create Input system
    Input inputSystem;

    // Game clock
    sf::Clock clock;

    // Loads textures
    TerrainTextures terrainTextures;

    if (!terrainTextures.Load())
    {
        std::cout << "textures didn't load";
    }

    // Map
    Map map(terrainTextures);
    map.CreateMap(800, 600);
    // Game loop
    while (window.isOpen())
    {
        // Handle window events
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
        }

        // Calculate delta time
        const float deltaTime = clock.restart().asSeconds();

        // Keyboard input 
        player.Move(inputSystem.InputPressed(), deltaTime, map);

        // Clear window
        window.clear(sf::Color(30, 30, 40));

        // Draw map
        map.draw(window);

        // Draw player
        player.draw(window);

        // Check player collision against terrain
        map.CheckCollision(player.getPlayerBounds());

        // Display window
        window.display();
    }

    return 0;
}
