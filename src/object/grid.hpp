#include <vector>
#include <SFML/Graphics.hpp>

class grid
{
private:
    int width;
    int height;
    std::vector<std::vector<sf::RectangleShape>> imageTab;

public:
    grid(int x, int y, float tileSize);
    ~grid();
    void drawGrid(sf::RenderWindow &window);
};