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

        tgui::Group::Ptr banner = this->buildTopBanner();
        this->Entities.main_content = tgui::Group::create();
        this->Entities.main_content->setSize({"100%", this->videomode.height - banner->getSize().y}); // place below banner 
        this->Entities.main_content->setPosition(0, banner->getSize().y);

        this->gui->add(banner);
        this->gui->add(this->Entities.main_content); // define the root widget
    }
    

    void Screen::EventManager()
    {
        sf::Event event;
        while (this->pollEvent(event))
        {
            try {
                this->gui->handleEvent(event);
                if (event.type == sf::Event::Closed || (event.type == sf::Event::KeyPressed && event.key.code == sf::Keyboard::Escape))
                {
                    this->close();
                    std::cout << "Closing Demo" << std::endl;
                    exit(0);
                }
                this->HandleEvent(event);
            } catch (tgui::Exception& e)
            {
                PANIC(e.what());
            }
        }
    }

    void Screen::FrameManager()
    {
        try {
            this->clear(sf::Color::White);
            this->gui->draw();
            this->DrawFrame();
            this->display();
        } catch (tgui::Exception& e)
        {
            PANIC(e.what());
        } // TODO: move exception back to Application.cpp


    }

    tgui::Group::Ptr Screen::buildTopBanner()
    {
        tgui::Group::Ptr banner = tgui::Group::create();

        const float scale_factor = 0.25f;
        
        sf::Texture logo; //top logo banner
        logo.loadFromFile(LOGO_PATH);

        tgui::Texture back_button; //back button
        FileDesc logo_file = slurp(HOME_BUTTON_PATH);
        back_button.loadFromMemory((unsigned char*)logo_file.data, logo_file.size);
        back_button.setColor(Screen::Colors::Gray);
        delete[] logo_file.data;
        
        tgui::Picture::Ptr banner_logo = tgui::Picture::create(logo); // position and scale image
        banner_logo->setScale(scale_factor);
        banner_logo->onClick(Screen::callEvent, &Screen::goHome, this);
        sf::Vector2f img_dimensions = banner_logo->getSize() * scale_factor;
        float img_center_x = ((this->videomode.width / 2 ) - (img_dimensions.x / 2));  
        banner_logo->setPosition(img_center_x, 0);

        banner->setSize({"100%", img_dimensions.y });

        // back button
        tgui::Picture::Ptr back_button_picture = tgui::Picture::create(back_button);
        back_button_picture->setPosition(25, (img_dimensions.y / 2 - 25));
        back_button_picture->setSize(50, 50);

        // separation line
        tgui::SeparatorLine::Ptr banner_bar = tgui::SeparatorLine::create();
        banner_bar->setPosition(0, img_dimensions.y-1);

        banner->add(banner_logo);
        banner->add(back_button_picture);
        banner->add(banner_bar);

        return banner;



    }

    template <typename Func, typename O>
    void Screen::callEvent(Func *function, O *obj)
    {
        (*obj).(*function)();
    }




}