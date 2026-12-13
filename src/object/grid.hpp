#include <vector>
#include <SFML/Graphics.hpp>

class grid
{
private:
    const float tileSize = 30.f;
    int width;
    int height;
    std::vector<std::vector<sf::RectangleShape>> imageTab;

public:
    grid(int x, int y);
    ~grid();
    void drawGrid(sf::RenderWindow &window);
};