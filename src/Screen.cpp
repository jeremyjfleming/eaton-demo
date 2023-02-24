#include "Screen.hpp"
#include <iostream>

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

        sf::Vector2f banner_dimensions = this->buildTopBanner();
        this->Entities.main_content = tgui::Group::create();
        this->Entities.main_content->setHeight(this->videomode.height - banner_dimensions.y); // place below banner 
        this->Entities.main_content->setPosition(0, banner_dimensions.y);

        this->gui->add(this->Entities.main_content); // define the root widget
    }
    

    void Screen::EventManager()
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
            this->HandleEvent(event);
        }
    }

    void Screen::FrameManager()
    {
        this->clear(sf::Color::White);
        this->gui->draw();
        this->DrawFrame();
        this->display();


    }

    sf::Vector2f Screen::buildTopBanner()
    {
        const float scale_factor = 0.25f;
        
        sf::Texture logo; //top logo banner
        logo.loadFromFile(LOGO_PATH);

        sf::Texture back_button; //back button
        back_button.loadFromFile(BACK_BUTTON_PATH);
        
        tgui::Picture::Ptr banner_logo = tgui::Picture::create(logo); // position and scale image
        banner_logo->setScale(scale_factor);
        sf::Vector2f img_dimensions = banner_logo->getSize() * scale_factor;
        float img_center_x = ((this->videomode.width / 2 ) - (img_dimensions.x / 2));  
        banner_logo->setPosition(img_center_x, 0);

        // back button
        tgui::Picture::Ptr back_button_picture = tgui::Picture::create(back_button);
        back_button_picture->setPosition(25, (img_dimensions.y / 2 - 25));
        back_button_picture->setSize(50, 50);

        // separation line
        tgui::SeparatorLine::Ptr banner_bar = tgui::SeparatorLine::create();
        banner_bar->setPosition(0, img_dimensions.y);

        this->gui->add(banner_logo);
        this->gui->add(back_button_picture);
        this->gui->add(banner_bar);

        return img_dimensions;



    }





}