#include <vector>
#include <SFML/Graphics.hpp>
#include <glm/glm.hpp>
#include "direction.hpp"

class snake
{
private:
    std::vector<glm::vec2> snakePositions;
    glm::vec2 head{12, 12};
    int snakeLength{5};
    Direction direction{DROITE};
    int score{0};

public:
    snake(int width, int height);
    ~snake();
    bool moveSnake(glm::vec2 pommePosition);
    void drawSnake(sf::RenderWindow &window, const float tileSize);
    void setDirection(Direction newDirection);
    bool collision(int width, int height);
    int addScore();
};
