#include <vector>
#include <SFML/Graphics.hpp>
#include <glm/glm.hpp>
#include "direction.hpp"

class snake
{
private:
    std::vector<glm::vec2> snakePositions;
    glm::vec2 head;
    Direction direction;
    int snakeLength;

public:
    snake(Direction direction, std::vector<glm::vec2> snakePositions, glm::vec2 head, int snakeLength);
    ~snake();
    void moveSnake();
    void drawSnake(sf::RenderWindow &window, const float tileSize);
    void setDirection(Direction newDirection);
};
