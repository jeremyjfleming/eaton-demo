#include "Primary.hpp"
#include "Demo.hpp"

// using Demo::DemoObject;

namespace Demo {
    Primary::Primary()
    {
        Textures::background = std::unique_ptr<sf::Texture> {new sf::Texture};

        if (!Textures::background->loadFromFile(LOGO_PATH))
            throw std::runtime_error("Failed to load texture");
        
        sf::Vector2u img_dimensions = Textures::background->getSize();

        // find the center of the screen, then subtract that from the center of the image
        sf::Vector2u img_center(( Utils::getScreenSize().x / 2 ) -  ( img_dimensions.x / 2 ), ( Utils::getScreenSize().y / 2 ) -  ( img_dimensions.y / 2 ));  

        this->setTexture(*Textures::background);
        this->setPosition(img_center.x, img_center.y);
    }
}