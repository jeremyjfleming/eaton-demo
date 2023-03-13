#include "IDemo.hpp"
#include <filesystem>
#include "Screen.hpp"


// TODO
// move common buttons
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
                        auto back_button = tgui::Button::create();
                        page->add(back_button);
                        back_button->setPosition(88, 0);
                        back_button->setSize({35, 40});
                        back_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        back_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        back_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        back_button->getRenderer()->setBorders(tgui::Outline(3));
                        back_button->getRenderer()->setBorderColor(sf::Color::Red);
                        back_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        back_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        back_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_oneline_device_details"]); });

                    }     
                    if (index == "pdmc_timeline_alarm_side_sheet")
                    {

                    }     
                    if (index == "pdmc_settings_general")
                    {
                        auto oneline_button = tgui::Button::create();
                        page->add(oneline_button);
                        oneline_button->setPosition(0, 107);
                        oneline_button->setSize({195, 38});
                        oneline_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        oneline_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        oneline_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        oneline_button->getRenderer()->setBorders(tgui::Outline(3));
                        oneline_button->getRenderer()->setBorderColor(sf::Color::Red);
                        oneline_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        oneline_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        oneline_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_oneline"]); });

                        auto elevation_button = tgui::Button::create();
                        page->add(elevation_button);
                        elevation_button->setPosition(0, 140);
                        elevation_button->setSize({195, 38});
                        elevation_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        elevation_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        elevation_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        elevation_button->getRenderer()->setBorders(tgui::Outline(3));
                        elevation_button->getRenderer()->setBorderColor(sf::Color::Red);
                        elevation_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        elevation_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        elevation_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_elevation"]); });

                        auto transfer_button = tgui::Button::create();
                        page->add(transfer_button);
                        transfer_button->setPosition(0, 177);
                        transfer_button->setSize({195, 38});
                        transfer_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBorders(tgui::Outline(3));
                        transfer_button->getRenderer()->setBorderColor(sf::Color::Red);
                        transfer_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        transfer_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        transfer_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_transfer_scheme"]); });

                        auto timeline_button = tgui::Button::create();
                        page->add(timeline_button);
                        timeline_button->setPosition(0, 210);
                        timeline_button->setSize({195, 38});
                        timeline_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        timeline_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        timeline_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        timeline_button->getRenderer()->setBorders(tgui::Outline(3));
                        timeline_button->getRenderer()->setBorderColor(sf::Color::Red);
                        timeline_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        timeline_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        timeline_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_timeline"]); });
                    }     
                    if (index == "pdmc_elevation")
                    {
                        auto oneline_button = tgui::Button::create();
                        page->add(oneline_button);
                        oneline_button->setPosition(0, 107);
                        oneline_button->setSize({195, 38});
                        oneline_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        oneline_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        oneline_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        oneline_button->getRenderer()->setBorders(tgui::Outline(3));
                        oneline_button->getRenderer()->setBorderColor(sf::Color::Red);
                        oneline_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        oneline_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        oneline_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_oneline"]); });

                        auto transfer_button = tgui::Button::create();
                        page->add(transfer_button);
                        transfer_button->setPosition(0, 177);
                        transfer_button->setSize({195, 38});
                        transfer_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBorders(tgui::Outline(3));
                        transfer_button->getRenderer()->setBorderColor(sf::Color::Red);
                        transfer_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        transfer_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        transfer_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_transfer_scheme"]); });

                        auto timeline_button = tgui::Button::create();
                        page->add(timeline_button);
                        timeline_button->setPosition(0, 210);
                        timeline_button->setSize({195, 38});
                        timeline_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        timeline_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        timeline_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        timeline_button->getRenderer()->setBorders(tgui::Outline(3));
                        timeline_button->getRenderer()->setBorderColor(sf::Color::Red);
                        timeline_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        timeline_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        timeline_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_timeline"]); });

                        auto settings_button = tgui::Button::create();
                        page->add(settings_button);
                        settings_button->setPosition(0, 300);
                        settings_button->setSize({195, 38});
                        settings_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        settings_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        settings_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        settings_button->getRenderer()->setBorders(tgui::Outline(3));
                        settings_button->getRenderer()->setBorderColor(sf::Color::Red);
                        settings_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        settings_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        settings_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_settings_general"]); });


                    }     
                    if (index == "pdmc_settings_general_assembly_setup")
                    {

                    }     
                    if (index == "pdmc_transfer_scheme")
                    {
                        auto oneline_button = tgui::Button::create();
                        page->add(oneline_button);
                        oneline_button->setPosition(0, 107);
                        oneline_button->setSize({195, 38});
                        oneline_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        oneline_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        oneline_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        oneline_button->getRenderer()->setBorders(tgui::Outline(3));
                        oneline_button->getRenderer()->setBorderColor(sf::Color::Red);
                        oneline_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        oneline_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        oneline_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_oneline"]); });

                        auto elevation_button = tgui::Button::create();
                        page->add(elevation_button);
                        elevation_button->setPosition(0, 140);
                        elevation_button->setSize({195, 38});
                        elevation_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        elevation_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        elevation_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        elevation_button->getRenderer()->setBorders(tgui::Outline(3));
                        elevation_button->getRenderer()->setBorderColor(sf::Color::Red);
                        elevation_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        elevation_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        elevation_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_elevation"]); });

                        auto transfer_button = tgui::Button::create();
                        page->add(transfer_button);
                        transfer_button->setPosition(0, 177);
                        transfer_button->setSize({195, 38});
                        transfer_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBorders(tgui::Outline(3));
                        transfer_button->getRenderer()->setBorderColor(sf::Color::Red);
                        transfer_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        transfer_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        transfer_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_transfer_scheme"]); });

                        auto timeline_button = tgui::Button::create();
                        page->add(timeline_button);
                        timeline_button->setPosition(0, 210);
                        timeline_button->setSize({195, 38});
                        timeline_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        timeline_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        timeline_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        timeline_button->getRenderer()->setBorders(tgui::Outline(3));
                        timeline_button->getRenderer()->setBorderColor(sf::Color::Red);
                        timeline_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        timeline_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        timeline_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_timeline"]); });

                        auto settings_button = tgui::Button::create();
                        page->add(settings_button);
                        settings_button->setPosition(0, 300);
                        settings_button->setSize({195, 38});
                        settings_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        settings_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        settings_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        settings_button->getRenderer()->setBorders(tgui::Outline(3));
                        settings_button->getRenderer()->setBorderColor(sf::Color::Red);
                        settings_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        settings_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        settings_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_settings_general"]); });
                    }     
                    if (index == "pdmc_elevation_alarm_side_sheet")
                    {

                    }     
                    if (index == "pdmc_oneline")
                    {
                        auto login_button = tgui::Button::create();
                        page->add(login_button);
                        login_button->setPosition(975, 0);
                        login_button->setSize({50, 40});
                        login_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        login_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        login_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        login_button->getRenderer()->setBorders(tgui::Outline(3));
                        login_button->getRenderer()->setBorderColor(sf::Color::Red);
                        login_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        login_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        login_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_login"]); });

                        auto device_view_button = tgui::Button::create();
                        page->add(device_view_button);
                        device_view_button->setPosition(565, 308);
                        device_view_button->setSize({80, 103});
                        device_view_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        device_view_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        device_view_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        device_view_button->getRenderer()->setBorders(tgui::Outline(3));
                        device_view_button->getRenderer()->setBorderColor(sf::Color::Red);
                        device_view_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        device_view_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        device_view_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_oneline_device_details"]); });
                        
                        auto elevation_button = tgui::Button::create();
                        page->add(elevation_button);
                        elevation_button->setPosition(0, 140);
                        elevation_button->setSize({195, 38});
                        elevation_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        elevation_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        elevation_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        elevation_button->getRenderer()->setBorders(tgui::Outline(3));
                        elevation_button->getRenderer()->setBorderColor(sf::Color::Red);
                        elevation_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        elevation_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        elevation_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_elevation"]); });

                        auto transfer_button = tgui::Button::create();
                        page->add(transfer_button);
                        transfer_button->setPosition(0, 177);
                        transfer_button->setSize({195, 38});
                        transfer_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBorders(tgui::Outline(3));
                        transfer_button->getRenderer()->setBorderColor(sf::Color::Red);
                        transfer_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        transfer_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        transfer_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_transfer_scheme"]); });

                        auto timeline_button = tgui::Button::create();
                        page->add(timeline_button);
                        timeline_button->setPosition(0, 210);
                        timeline_button->setSize({195, 38});
                        timeline_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        timeline_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        timeline_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        timeline_button->getRenderer()->setBorders(tgui::Outline(3));
                        timeline_button->getRenderer()->setBorderColor(sf::Color::Red);
                        timeline_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        timeline_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        timeline_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_timeline"]); });

                        auto settings_button = tgui::Button::create();
                        page->add(settings_button);
                        settings_button->setPosition(0, 300);
                        settings_button->setSize({195, 38});
                        settings_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        settings_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        settings_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        settings_button->getRenderer()->setBorders(tgui::Outline(3));
                        settings_button->getRenderer()->setBorderColor(sf::Color::Red);
                        settings_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        settings_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        settings_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_settings_general"]); });
                    }     
                    if (index == "pdmc_settings_devices_device_tree")
                    {

                    }     
                    if (index == "pdmc_timeline")
                    {
                        auto oneline_button = tgui::Button::create();
                        page->add(oneline_button);
                        oneline_button->setPosition(0, 107);
                        oneline_button->setSize({195, 38});
                        oneline_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        oneline_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        oneline_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        oneline_button->getRenderer()->setBorders(tgui::Outline(3));
                        oneline_button->getRenderer()->setBorderColor(sf::Color::Red);
                        oneline_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        oneline_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        oneline_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_oneline"]); });

                        auto elevation_button = tgui::Button::create();
                        page->add(elevation_button);
                        elevation_button->setPosition(0, 140);
                        elevation_button->setSize({195, 38});
                        elevation_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        elevation_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        elevation_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        elevation_button->getRenderer()->setBorders(tgui::Outline(3));
                        elevation_button->getRenderer()->setBorderColor(sf::Color::Red);
                        elevation_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        elevation_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        elevation_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_elevation"]); });

                        auto transfer_button = tgui::Button::create();
                        page->add(transfer_button);
                        transfer_button->setPosition(0, 177);
                        transfer_button->setSize({195, 38});
                        transfer_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        transfer_button->getRenderer()->setBorders(tgui::Outline(3));
                        transfer_button->getRenderer()->setBorderColor(sf::Color::Red);
                        transfer_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        transfer_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        transfer_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_transfer_scheme"]); });

                        auto settings_button = tgui::Button::create();
                        page->add(settings_button);
                        settings_button->setPosition(0, 300);
                        settings_button->setSize({195, 38});
                        settings_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        settings_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        settings_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        settings_button->getRenderer()->setBorders(tgui::Outline(3));
                        settings_button->getRenderer()->setBorderColor(sf::Color::Red);
                        settings_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        settings_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        settings_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_settings_general"]); });
                    }     
                    if (index == "pdmc_elevation_device_details")
                    {

                    }     
                    if (index == "pdmc_oneline_device_details")
                    {
                        auto back_button = tgui::Button::create();
                        page->add(back_button);
                        back_button->setPosition(50, 0);
                        back_button->setSize({35, 40});
                        back_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        back_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        back_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        back_button->getRenderer()->setBorders(tgui::Outline(3));
                        back_button->getRenderer()->setBorderColor(sf::Color::Red);
                        back_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        back_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        back_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_oneline"]); });

                        auto trendviewer_button = tgui::Button::create();
                        page->add(trendviewer_button);
                        trendviewer_button->setPosition(640, 110);
                        trendviewer_button->setSize({130, 38});
                        trendviewer_button->getRenderer()->setBackgroundColor(sf::Color(0, 0, 0, 0));
                        trendviewer_button->getRenderer()->setBackgroundColorHover(sf::Color(0, 0, 0, 0));
                        trendviewer_button->getRenderer()->setBackgroundColorDown(sf::Color(0, 0, 0, 0));
                        trendviewer_button->getRenderer()->setBorders(tgui::Outline(3));
                        trendviewer_button->getRenderer()->setBorderColor(sf::Color::Red);
                        trendviewer_button->getRenderer()->setBorderColorHover(sf::Color::Red);
                        trendviewer_button->getRenderer()->setBorderColorDown(sf::Color::Red);
                        trendviewer_button->onClick.connect([=] { self->goToPage(self->pages["pdmc_oneline_trendviewer"]); });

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