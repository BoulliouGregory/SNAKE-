#include <SFML/Graphics.hpp>
#include "./object/grid.hpp"
#include "./object/snake.hpp"
#include "./object/pomme.hpp"
#include <iostream>

int main()
{
    srand(time(nullptr));
    const float tileSize = 30.f;
    int reponse{0};
    int width{25};
    int height{25};
    std::cout << "quelle taille de plateau" << std::endl
              << "1. 15*15" << std::endl
              << "2. 20*20" << std::endl
              << "3. 25*25" << std::endl;
    std::cin >> reponse;
    if (reponse == 1)
    {
        width = 15;
        height = 15;
    }
    else if (reponse == 2)
    {
        width = 20;
        height = 20;
    }
    else if (reponse == 3)
    {
        width = 25;
        height = 25;
    }
    grid grid(width, height, tileSize);
    snake snake(width, height);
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

        if (event.type == sf::Event::KeyPressed) // je comprend pas trop comment ça marche mais ça marche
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
                snake.addScore();
            }
            if (snake.collision(width, height) == true)
            {
                std::cout << "score = " << snake.addScore() - 1 << std::endl; //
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