#include "IDemo.hpp"
#include <filesystem>
#include "Screen.hpp"

namespace Demo {

    IDemo::IDemo(const char* typeName = "IDemo", bool initRenderer = true)
    : tgui::Group(typeName, initRenderer)
    {
        IPRINT("Starting IDemo");
    }

    IDemo::Ptr IDemo::create(unsigned int demo_type, tgui::Container::Ptr root_widget)
    {
        IDemo::Ptr self = std::make_shared<IDemo>(); 
        self->current_prefix = IDemo::PREFIX[demo_type];
        self->pages = std::map<std::string, Page::Ptr>();

        root_widget->add(self);

        self->setSize({"100%", "100%"});

        for (auto const& dir_entry : std::filesystem::directory_iterator{IDEMO_DIR + self->current_prefix}) 
        {
            std::filesystem::path current_path = dir_entry;
            if (current_path.extension() != ".png")
                continue;
            std::string current_image = current_path.stem();

            Page::Ptr current_page = Page::create();
            self->add(current_page);
            current_page->setSize({"100%", "100%"});

            sf::Texture tex;
            tex.loadFromFile(current_path);
            tgui::Picture::Ptr pic = tgui::Picture::create(tex);
            current_page->add(pic);
            pic->setSize({"100%", "100%"});
            current_page->setVisible(true);


            self->pages[current_image] = current_page;



        }
        // set toolbox
        const int TOOLBOX_WIDTH = 200;
        const int TOOLBOX_HEIGHT = 100;

        tgui::Panel::Ptr toolbox = tgui::Panel::create();
        toolbox->setSize(TOOLBOX_WIDTH, TOOLBOX_HEIGHT);

        tgui::TextArea::Ptr toolbox_text = tgui::TextArea::create();
        toolbox->add(toolbox_text);
        toolbox_text->setSize({"100%", "100%"});
        toolbox_text->setText("Click buttons outlined in red to explore the demo. Click home to exit the demo at any time.");
        toolbox_text->getRenderer()->setPadding(tgui::Padding(2));

        toolbox->setPosition(self->getSize().x-TOOLBOX_WIDTH-50, self->getSize().y-TOOLBOX_HEIGHT-100);
        toolbox->getRenderer()->setBackgroundColor(Screen::Colors::Gray);
        toolbox->getRenderer()->setBorders(tgui::Outline(3));
        toolbox->getRenderer()->setBorderColor(sf::Color::Red);


        self->add(toolbox);

        for (auto& [index, page] : self->pages)
        {
            switch (demo_type)
            {
                case InteractiveDemo::PDMC: {

                    if (index == "pdmc_login")
                    {
                        self->root_page = page;
                        self->current_page = page;

                        auto button = tgui::Button::create();
                        page->add(button);
                        button->setPosition(333, 247);
                        button->setSize({365, 25});
                        button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        button->getRenderer()->setBorders(tgui::Outline(3));
                        button->getRenderer()->setBorderColor(sf::Color::Red);
                        button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        button->onClick.connect([=] { self->goToPage(self->pages["pdmc_oneline"]); });

                    }
                    if (index == "pdmc_assistant")
                    {
                        
                    }     
                    if (index == "pdmc_elevation_side_sheet")
                    {

                    }     
                    if (index == "pdmc_oneline_trendviewer")
                    {

                    }     
                    if (index == "pdmc_timeline_alarm_side_sheet")
                    {

                    }     
                    if (index == "pdmc_settings_general")
                    {

                    }     
                    if (index == "pdmc_elevation")
                    {

                    }     
                    if (index == "pdmc_settings_general_assembly_setup")
                    {

                    }     
                    if (index == "pdmc_transfer_scheme")
                    {

                    }     
                    if (index == "pdmc_elevation_alarm_side_sheet")
                    {

                    }     
                    if (index == "pdmc_oneline")
                    {
                        auto button = tgui::Button::create();
                        page->add(button);
                        button->setPosition(975, 0);
                        button->setSize({50, 40});
                        button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        button->getRenderer()->setBorders(tgui::Outline(3));
                        button->getRenderer()->setBorderColor(sf::Color::Red);
                        button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        button->onClick.connect([=] { self->goToPage(self->pages["pdmc_login"]); });
                    }     
                    if (index == "pdmc_settings_devices_device_tree")
                    {

                    }     
                    if (index == "pdmc_timeline")
                    {

                    }     
                    if (index == "pdmc_elevation_device_details")
                    {

                    }     
                    if (index == "pdmc_oneline_device_details")
                    {

                    }     
                    if (index == "pdmc_settings_devices_devices")
                    {

                    }     
                    if (index == "pdmc_timeline_alarm_details")
                    {

                    } 
                }
                case InteractiveDemo::PXM2000: {

                }
                case InteractiveDemo::PXM3000: {

                }
            }    
            
        }

        return self;
    }


    IDemo::Ptr IDemo::copy(IDemo::ConstPtr widget)
    {
        if (widget)
            return std::static_pointer_cast<IDemo>(widget->clone());
        else
            return nullptr;
    }

    tgui::Widget::Ptr IDemo::clone() const
    {
        return std::make_shared<IDemo>(*this);
    }


    void IDemo::goToPage(Page::Ptr page)
    {
        this->current_page = page;
    }

    void IDemo::DrawFrame()
    {
        for (auto& [index, page] : this->pages) 
        {
            if (page == this->current_page)
                page->setVisible(true);
            else
                page->setVisible(false);
        }
        
    }

    IDemo::~IDemo()
    {
        IPRINT("Closing " << this->current_prefix << " IDemo");

    }
}