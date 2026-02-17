#include "Primary.hpp"
#include "Utils.hpp"
#include "global.h"
#include <TGUI/TGUI.hpp>
#include <memory>
#include <TGUI/Backend/SFML-Graphics.hpp>


namespace Demo {
    Primary::Primary(sf::VideoMode videomode)
    : Screen(videomode)
    {
        const sf::Vector2i pos(0, 0);
        this->setPosition(pos);

        this->demo_names = std::array<std::string, 3> {"Power Distribution Monitoring Control", "PXM2000", "PXM3000"};

        tgui::Grid::Ptr idemo_grid = tgui::Grid::create();
        this->main_content->add(idemo_grid);
        idemo_grid->setSize({"90%", "90%"});
        idemo_grid->setPosition(this->main_content->getSize().x/2 - idemo_grid->getSize().x/2, this->main_content->getSize().y/2 - idemo_grid->getSize().y/2);

        int increment = 0;
        for (const auto &value : demo_names)
        {
            // create widget
            tgui::Panel::Ptr current_idemo_widget = tgui::Panel::create();
            current_idemo_widget->setSize(idemo_grid->getSize().x/(this->demo_names.size()), "100%");
            idemo_grid->addWidget(current_idemo_widget, 1, increment); // (1, 1) (1, 2) (1, 3) (1, 4)
            
            // // create label
            tgui::Label::Ptr label = tgui::Label::create();
            std::string val = value;
            label->setText(val);
            label->setMaximumTextWidth(current_idemo_widget->getSize().x);
            current_idemo_widget->add(label);
            label->setHorizontalAlignment(tgui::Label::HorizontalAlignment::Center);
            label->setPosition(label->getPosition().x, (std::to_string(50-((label->getSize().y/2)*(100/current_idemo_widget->getSize().y/2))) + "%").c_str());
            label->getRenderer()->setTextColor(sf::Color::White);
            label->getRenderer()->setTextStyle(tgui::TextStyle::Bold);
            label->getRenderer()->setTextSize(20);


            // position and add widget
            current_idemo_widget->onClick.connect([=] { this->loadIDemo(increment); });
            current_idemo_widget->getRenderer()->setBorders(tgui::Outline(3));

            sf::Texture background;
            background.loadFromFile(ASSETS_DIR + "blue_background.png");

            tgui::Picture::Ptr pic = tgui::Picture::create(background);
            current_idemo_widget->add(pic);
            pic->setSize({"100%", "100%"});       
            pic->moveToBack();  

            increment++;;
        }


    }


    void Primary::DrawFrame()
    {
        if (this->current_demo)
        {
            this->current_demo->setVisible(true);
            this->current_demo->moveToFront();
            this->current_demo->DrawFrame();
        }
    }

    void Primary::HandleEvent(sf::Event event)
    {
    }

    void Primary::loadIDemo(int number)
    {
        switch (number)
        {
            case IDemo::InteractiveDemo::PDMC:
                this->current_demo = IDemo::create(IDemo::InteractiveDemo::PDMC, this->main_content);
                break;
            case IDemo::InteractiveDemo::PXM2000:
            case IDemo::InteractiveDemo::PXM3000:
                break;
            
        }
    }

    void Primary::goHome()
    {
        if (this->current_demo)
        {
            this->main_content->remove(this->current_demo);
            this->current_demo = nullptr;
        }
    }
} //namespace Demo