#include "../IDemo.hpp"

namespace Demo
{
    namespace InteractiveDemo
    {
        class PDMC : public IDemo
        {
            public:
                static const int PAGE_COUNT=18;
                virtual void DrawFrame();
                PDMC();
            
            protected:
                const std::string IMAGE_PATH_PREFIX = "power_distribution_monitor_control";

                std::array<tgui::Group::Ptr, PDMC::PAGE_COUNT> pages;

                const int root_page = Page::PDMC_LOGIN;
                int current_page = root_page;

                enum Page
                {
                    PDMC_ASSISTANT,                   
                    PDMC_ELEVATION_SIDE_SHEET,    
                    PDMC_ONELINE_TRENDVIEWER,      
                    PDMC_TIMELINE_ALARM_SIDE_SHEET,
                    PDMC_SETTINGS_GENERAL,                 
                    PDMC_ELEVATION,                   
                    PDMC_LOGIN,    
                    PDMC_SETTINGS_GENERAL_ASSEMBLY_SETUP,  
                    PDMC_TRANSFER_SCHEME,
                    PDMC_ELEVATION_ALARM_SIDE_SHEET,  
                    PDMC_ONELINE,    
                    PDMC_SETTINGS_DEVICES_DEVICE_TREE,  
                    PDMC_TIMELINE,
                    PDMC_ELEVATION_DEVICE_DETAILS,    
                    PDMC_ONELINE_DEVICE_DETAILS,  
                    PDMC_SETTINGS_DEVICES_DEVICES,      
                    PDMC_TIMELINE_ALARM_DETAILS
                };

                void goToPage(int);
        };
    }
}