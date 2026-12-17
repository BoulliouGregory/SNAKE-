#include "snake.hpp"

snake::snake(Direction direction, std::vector<glm::vec2> snakePositions, glm::vec2 head, int snakeLength)
{
    this->head = head;
    direction = DROITE;
    for (int i{0}; i < snakeLength; i = i + 1)
    {
        snakePositions.push_back({head.x - i, head.y});
    }
}

snake::~snake()
{
}

void snake::moveSnake()
{

    for (int i = static_cast<int>(snakePositions.size()) - 1; i > 0; i = i - 1)
    {
        snakePositions[i] = snakePositions[i - 1];
    }

    if (!snakePositions.empty())
    {
        snakePositions[0] = head;
    }

    switch (direction)
    {
    case HAUT:
        head.y--;
        break;

    case BAS:
        head.y++;
        break;

    case GAUCHE:
        head.x--;
        break;

    case DROITE:
        head.x++;
        break;
    }
}

void snake::drawSnake(sf::RenderWindow &window, const float tileSize)
{
    sf::RectangleShape tile({tileSize, tileSize});

    for (int i{0}; i < snakePositions.size(); i++)
    {
        tile.setPosition(
            snakePositions[i].x * tileSize,
            snakePositions[i].y * tileSize);

        tile.setFillColor(sf::Color::White);

        window.draw(tile);
    }
}