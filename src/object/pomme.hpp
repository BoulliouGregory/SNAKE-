#include <vector>
#include <SFML/Graphics.hpp>
#include <glm/glm.hpp>

class pomme
{
private:
    glm::vec2 position;

public:
    pomme(int width, int height);
    ~pomme();

    void apparitionPomme(int width, int height);
    void drawPomme(sf::RenderWindow &window, float tileSize);
    glm::vec2 getPommesition();
};