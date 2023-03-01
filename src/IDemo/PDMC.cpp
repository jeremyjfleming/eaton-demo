#include "PDMC.hpp"
#include <filesystem>

namespace Demo
{
    namespace InteractiveDemo 
    {
        PDMC::PDMC()
        {
            int increment = 0;

            std::map<std::string, Page> page_mappings;

            page_mappings["pdmc_assistant"] = Page::PDMC_ASSISTANT;
            page_mappings["pdmc_elevation_side_sheet"] = Page::PDMC_ELEVATION_SIDE_SHEET;
            page_mappings["pdmc_oneline_trendviewer"] = Page::PDMC_ONELINE_TRENDVIEWER;
            page_mappings["pdmc_timeline_alarm_side_sheet"] = Page::PDMC_TIMELINE_ALARM_SIDE_SHEET;
            page_mappings["pdmc_settings_general"] = Page::PDMC_SETTINGS_GENERAL;
            page_mappings["pdmc_elevation"] = Page::PDMC_ELEVATION;
            page_mappings["pdmc_login"] = Page::PDMC_LOGIN;
            page_mappings["pdmc_settings_general_assembly_setup"] = Page::PDMC_SETTINGS_GENERAL_ASSEMBLY_SETUP;
            page_mappings["pdmc_transfer_scheme"] = Page::PDMC_TRANSFER_SCHEME;
            page_mappings["pdmc_elevation_alarm_side_sheet"] = Page::PDMC_ELEVATION_ALARM_SIDE_SHEET;
            page_mappings["pdmc_oneline"] = Page::PDMC_ONELINE;
            page_mappings["pdmc_settings_devices_device_tree"] = Page::PDMC_SETTINGS_DEVICES_DEVICE_TREE;
            page_mappings["pdmc_timeline"] = Page::PDMC_TIMELINE;
            page_mappings["pdmc_elevation_device_details"] = Page::PDMC_ELEVATION_DEVICE_DETAILS;
            page_mappings["pdmc_oneline_device_details"] = Page::PDMC_ONELINE_DEVICE_DETAILS;
            page_mappings["pdmc_settings_devices_devices"] = Page::PDMC_SETTINGS_DEVICES_DEVICES;
            page_mappings["pdmc_timeline_alarm_details"] = Page::PDMC_TIMELINE_ALARM_DETAILS;

            for (auto const& dir_entry : std::filesystem::directory_iterator{IDEMO_DIR + this->IMAGE_PATH_PREFIX}) 
            {
                // retrieve and convert files
                std::filesystem::path current_path = dir_entry;
                if (current_path.extension() != ".png")
                    continue;
                std::string current_image = current_path.stem();

                tgui::Group::Ptr current_page = tgui::Group::create();

                sf::Texture tex;
                tex.loadFromFile(current_path);
                tgui::Picture::Ptr pic = tgui::Picture::create(tex);
                current_page->add(pic);
                pic->setSize({"100%", "100%"});
                current_page->setVisible(false);

                this->add(current_page);
                this->pages[page_mappings[current_image]] = current_page;
                increment++;
            }
        }

        void PDMC::goToPage(int page)
        {

        }

        void PDMC::DrawFrame()
        {
            for (auto page : this->pages) 
            {
                if (page == this->pages[current_page])
                {
                    page->setVisible(true);
                }
                page->setVisible(false);
            }
        }

    }
}