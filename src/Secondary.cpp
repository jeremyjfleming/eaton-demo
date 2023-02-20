#include "Secondary.hpp"


namespace Demo {

    Secondary::Secondary(sf::VideoMode videomode)
    : Screen(videomode)
    {
        this->background = std::unique_ptr<sf::Texture> {new sf::Texture};
        this->sprite = std::unique_ptr<sf::Sprite> {new sf::Sprite};

        this->setMouseCursorVisible(false);

        if (!this->background->loadFromFile(LOGO_PATH))
        {
            std::runtime_error("Failed to load texture");
        }

        sf::Vector2u img_dimensions = this->background->getSize();

        // find the center of the screen, then subtract that from the center of the image
        sf::Vector2u img_center(( Utils::getScreenSize().x / 2 ) -  ( img_dimensions.x / 2 ), ( Utils::getScreenSize().y / 2 ) -  ( img_dimensions.y / 2 ));  

        const sf::Vector2i pos(0, 0);
        this->setPosition(pos);

        this->sprite->setPosition(img_center.x, img_center.y);
        this->sprite->setTexture(*this->background);

    }


    void Secondary::DrawFrame()
    {
        this->clear(sf::Color::White);
        this->draw(*this->sprite);
        this->display();
    }
} //namespace Demo