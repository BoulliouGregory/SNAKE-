#include <SFML/Graphics.hpp>
#include "./object/grid.hpp"
#include "./object/snake.hpp"
#include "./object/pomme.hpp"

int main()
{
    srand(time(nullptr));
    const float tileSize = 30.f;
    int width{25};
    int height{25};
    grid grid(width, height, tileSize);
    snake snake;
    pomme pomme(width, height);
    sf::RenderWindow window(sf::VideoMode(30 * width, 30 * height), "SNAKE");
    sf::Clock clock;

    while (window.isOpen())
    {

        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        if (event.type == sf::Event::KeyPressed)
        {
            if (event.key.code == sf::Keyboard::Up)
            {
                snake.setDirection(HAUT);
            }
            else if (event.key.code == sf::Keyboard::Down)
            {
                snake.setDirection(BAS);
            }
            else if (event.key.code == sf::Keyboard::Left)
            {
                snake.setDirection(GAUCHE);
            }
            else if (event.key.code == sf::Keyboard::Right)
            {
                snake.setDirection(DROITE);
            }
        }
        if (clock.getElapsedTime().asSeconds() >= 0.2f)
        {
            bool respawnPomme = snake.moveSnake(pomme.getPommesition());
            if (respawnPomme == true)
            {
                pomme.apparitionPomme(width, height);
            }
            if (snake.collision(width, height) == true)
            {
                return 0;
            }
            clock.restart();
        }
        window.clear();
        grid.drawGrid(window);
        snake.drawSnake(window, tileSize);
        pomme.drawPomme(window, tileSize);
        window.display();
    }
    return 0;
}