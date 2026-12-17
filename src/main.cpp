#include <SFML/Graphics.hpp>
#include "./object/grid.hpp"

int main()
{
    const float tileSize = 30.f;
    int width{25};
    int height{25};
    grid grid(width, height);
    sf::RenderWindow window(sf::VideoMode(30 * width, 30 * height), "SFML works!");

    while (window.isOpen())
    {

        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        window.clear();
        grid.drawGrid(window);
        window.display();
    }
    return 0;
}