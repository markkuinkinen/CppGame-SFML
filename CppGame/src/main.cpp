
#include <SFML/Graphics.hpp>
#include <optional>
#include "Entities/player.h"

int main()
{
    // Create game window
    sf::RenderWindow window(
        sf::VideoMode({ 800, 600 }),
        "My First C++ Game"
    );

    window.setFramerateLimit(60);

    // Create player
    sf::RectangleShape player({ 50.f, 50.f });

    player.setFillColor(sf::Color::Green);
    player.setPosition({ 375.f, 275.f });

    // Game clock
    sf::Clock clock;

    // Game loop
    while (window.isOpen())
    {
        // Handle events
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
        }

        // Calculate delta time
        const float deltaTime = clock.restart().asSeconds();

        const float speed = 250.f;

        sf::Vector2f movement(0.f, 0.f);

        // Keyboard input
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W))
            movement.y -= speed * deltaTime;

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S))
            movement.y += speed * deltaTime;

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A))
            movement.x -= speed * deltaTime;

        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D))
            movement.x += speed * deltaTime;

        // Update
        player.move(movement);

        // Render
        window.clear(sf::Color(30, 30, 40));

        window.draw(player);

        window.display();
    }

    return 0;
}
