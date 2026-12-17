#include "pomme.hpp"
#include <cstdlib>

pomme::pomme(int width, int height)
{
    apparitionPomme(width, height);
}

pomme::~pomme()
{
}

void pomme::apparitionPomme(int width, int height)
{
    position.x = 1 + rand() % (width - 2);
    position.y = 1 + rand() % (height - 2);
}

void pomme::drawPomme(sf::RenderWindow &window, float tileSize)
{
    sf::RectangleShape tile({tileSize, tileSize});
    tile.setFillColor(sf::Color::Blue);

    tile.setPosition({position.x * tileSize, position.y * tileSize});
    window.draw(tile);
}

glm::vec2 pomme::getPommesition()
{
    return position;
}