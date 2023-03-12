#include "global.h"
#include <TGUI/TGUI.hpp>
#include <TGUI/Backend/SFML-Graphics.hpp>

namespace Demo
{
    class IDemo : public tgui::Group
    {
    private:

    public:
        typedef std::shared_ptr<IDemo> Ptr;
        typedef std::shared_ptr<const IDemo> ConstPtr;
        

        IDemo(const char*, bool);
        
        ~IDemo();

        enum InteractiveDemo
        {
            PDMC,
            PXM2000,
            PXM3000
        };

        std::string current_prefix;

        // struct Page {
        //     typedef std::shared_ptr<Page> Ptr;
        //     tgui::Group::Ptr widget;
        // };

        typedef tgui::Group Page;

        std::map<std::string, Page::Ptr> pages;
        Page::Ptr current_page;
        Page::Ptr root_page; 

        static inline auto PREFIX = std::map<unsigned int, std::string> { {InteractiveDemo::PDMC, "power_distribution_monitoring_control"}, {InteractiveDemo::PXM2000, "pxm2000"}, {InteractiveDemo::PXM3000, "pxm3000"} };


        void DrawFrame();
        void goToPage(Page::Ptr);
        static IDemo::Ptr create(unsigned int, tgui::Container::Ptr);
        static IDemo::Ptr copy(IDemo::ConstPtr);
    protected:
        tgui::Widget::Ptr clone() const override;
    };
}