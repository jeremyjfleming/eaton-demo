#include "IDemo/PDMC.hpp"
#include "Primary.hpp"
#include "Utils.hpp"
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
        for (auto const &name : demo_names)
        {
            // create widget
            tgui::Panel::Ptr current_idemo_widget = tgui::Panel::create();
            current_idemo_widget->setSize(idemo_grid->getSize().x/(this->demo_names.size()), "100%");
            
            // // create label
            tgui::Label::Ptr label = tgui::Label::create();
            label->setText(name);
            // label->setMaximumTextWidth(current_idemo_widget->getSize().x);
            current_idemo_widget->add(label);
            // label->setHorizontalAlignment(tgui::Label::HorizontalAlignment::Center);
            // label->setVerticalAlignment(tgui::Label::VerticalAlignment::Bottom);

            // // create thumbnails && add to widget
            // // TODO


            // position and add widget
            current_idemo_widget->onClick.connect([=] { this->loadIDemo((IDemos)increment); });
            current_idemo_widget->getRenderer()->setBorders(tgui::Outline(3));
            idemo_grid->addWidget(current_idemo_widget, 1, increment); // (1, 1) (1, 2) (1, 3) (1, 4)
            increment++;;
        } 
    }


    void Primary::DrawFrame()
    {
        if (this->current_demo)
        {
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
            case IDemos::PDMC:
                this->current_demo.reset(new InteractiveDemo::PDMC());
                break;
            case IDemos::PXM2000:
            case IDemos::PXM3000:
                break;
            
        }
    }

    void Primary::goHome()
    {
        if (this->current_demo)
        {
            current_demo = nullptr;
        }
    }
} //namespace Demo