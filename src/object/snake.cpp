#include "snake.hpp"

snake::snake(int width, int height)
{
    head.x = width / 2;
    head.y = height / 2;
    for (int i{0}; i < snakeLength; i++)
    {
        snakePositions.push_back({head.x - i, head.y});
    }
}
snake::~snake()
{
}

bool snake::moveSnake(glm::vec2 pommeposition)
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
    if (snakePositions[0] != pommeposition) // pas compris pourquoi je peux pas juste mettre l'include de mma classe pomme dans dans mon hpp et appelé la methode
    {
        snakePositions.pop_back();
        return false;
    }
    else
    {
        return true;
    }
}

void snake::drawSnake(sf::RenderWindow &window, float tileSize)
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

void snake::setDirection(Direction newDirection)
{
    direction = newDirection;
}

bool snake::collision(int width, int height)
{
    bool wall{false};
    bool body{false};
    if (snakePositions[0].x <= 0 || snakePositions[0].x >= width - 1 || snakePositions[0].y <= 0 || snakePositions[0].y >= height - 1)
    {
        wall = true;
    }

    for (int i{1}; i <= snakePositions.size(); i++)
    {
        if (snakePositions[0] == snakePositions[i])
        {
            body = true;
            break;
        }
    }
    if (body == true || wall == true)
    {
        return true;
    }
    else
        return false;
}

int snake::addScore()
{
    score = score + 1;
    return score;
};