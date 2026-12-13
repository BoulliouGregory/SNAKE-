#include "grid.hpp"
#include <stdexcept>

grid::grid(int x, int y) : width(x), height(y)
{
    if (width <= 0 || height <= 0)
    {
        throw std::invalid_argument("t'es nul batard");
    }
    imageTab.resize(width);
    for (int i{0}; i < width; i++)
    {
        imageTab[i].resize(height);
        for (int j{0}; j < height; j++)
        {
            sf::RectangleShape fond({this->tileSize, this->tileSize});
            fond.setPosition({j * tileSize, i * tileSize});
            fond.setFillColor(sf::Color::Black);
            fond.setOutlineThickness(1.f);
            fond.setOutlineColor(sf::Color::Red);
            imageTab[i][j] = fond;
        }
    }
}

grid::~grid()
{
}

void grid::drawGrid(sf::RenderWindow &window)
{
    for (int i = 0; i < this->width; i++)
    {
        for (int j = 0; j < this->height; j++)
        {
            window.draw(this->imageTab[i][j]);
        }
    }
}