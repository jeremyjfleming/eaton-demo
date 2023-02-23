#include "Screen.hpp"
#include <iostream>
#include "Application.hpp"

namespace Demo 
{
    Screen::Screen(sf::VideoMode videomode)
    : sf::RenderWindow(videomode, "Demo", sf::Style::None) 
    {
        this->videomode = videomode;
        this->gui = Ptr<tgui::Gui> {new tgui::Gui};
        this->gui->setWindow(*this);
        this->setMouseCursorVisible(false);
        Screen::Colors::Gray = sf::Color {110, 116, 118};

        this->buildTopBanner();
    }
    

    void Screen::EventManager(Application *app)
    {
        sf::Event event;
        while (this->pollEvent(event))
        {
            this->gui->handleEvent(event);
            if (event.type == sf::Event::Closed || (event.type == sf::Event::KeyPressed && event.key.code == sf::Keyboard::Escape))
            {
                this->close();
                std::cout << "Closing Demo" <<std::endl;
                exit(0);
            }
            this->HandleEvent(event, app);
        }
    }

    void Screen::FrameManager()
    {
        this->clear(sf::Color::White);
        this->gui->draw();
        this->DrawFrame();
        this->draw(*this->Entities.banner_spr);
        this->draw(*this->Entities.banner_bar_shp);
        this->display();


    }

    void Screen::buildTopBanner()
    {
        this->Entities.background_tex = Ptr<sf::Texture> {new sf::Texture};
        this->Entities.banner_spr = Ptr<sf::Sprite> {new sf::Sprite};

        if (!this->Entities.background_tex->loadFromFile(LOGO_PATH))
        {
            std::runtime_error("Failed to load texture");
        }

        const float scale_factor = 0.5f;

        this->Entities.banner_spr->setTexture(*this->Entities.background_tex);
        this->Entities.banner_spr->scale(scale_factor, scale_factor);
        
        // get width of sprite containing the scaled image, then find the point that x-axis centers it 
        sf::FloatRect img_dimensions = this->Entities.banner_spr->getGlobalBounds();

        this->Entities.banner_bar_shp = std::unique_ptr<sf::RectangleShape> {new sf::RectangleShape(sf::Vector2f(this->videomode.width,  2))};
        this->Entities.banner_bar_shp->setPosition(0, img_dimensions.height);
        this->Entities.banner_bar_shp->setFillColor(Screen::Colors::Gray);

        float img_center_x = ((this->videomode.width / 2 ) - (img_dimensions.width / 2));  
        this->Entities.banner_spr->setPosition(img_center_x, 0);
    }





}