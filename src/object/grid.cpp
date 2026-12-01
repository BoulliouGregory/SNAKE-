#include "grid.hpp"
#include <stdexcept>

grid::grid(int x, int y) : width(x), height(y)
{
    if (width <= 0 || height <= 0)
    {
        throw std::invalid_argument("t'es nul batard");
    }
    for (int i{0}; i < height; i++)
    {
        for (int j{0}; j < width; j++)
        {
            sf::RectangleShape fond({120.f, 50.f}); // Taille : 120x50 pixels
            shape.setPosition({100.f, 150.f});
            shape.setFillColor(sf::Color::Blue);
            shape.setOutlineThickness(4.f);
            shape.setOutlineColor(sf::Color::White);
            imageTab[j][i] = sf::RectangleShape({tileSize, tileSize});
        }
    }
}
