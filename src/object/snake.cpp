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
    switch (direction)
    {
    case HAUT:
        snakePositions.insert(snakePositions.begin(), {snakePositions[0].x, snakePositions[0].y - 1});
        break;

    case BAS:
        snakePositions.insert(snakePositions.begin(), {snakePositions[0].x, snakePositions[0].y + 1});
        break;

    case GAUCHE:
        snakePositions.insert(snakePositions.begin(), {snakePositions[0].x - 1, snakePositions[0].y});
        break;

    case DROITE:
        snakePositions.insert(snakePositions.begin(), {snakePositions[0].x + 1, snakePositions[0].y});
        break;
    }

    snakePositions.pop_back();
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