#include "Secondary.hpp"
#include <filesystem>
#include <TGUI/TGUI.hpp>
#include <TGUI/Backend/SFML-Graphics.hpp>
#include "global.h"


namespace Demo {

    Secondary::Secondary(sf::VideoMode videomode)
    : Screen(videomode)
    {
        // set position of window
        const sf::Vector2i pos(videomode.width-200, 0);
        this->setPosition(pos);

        // create grid of videos
        tgui::Grid::Ptr video_grid = tgui::Grid::create();
        this->Entities.main_content->add(video_grid);
        video_grid->setSize({"90%", "90%"});
        video_grid->setPosition(this->Entities.main_content->getSize().x/2 - video_grid->getSize().x/2, this->Entities.main_content->getSize().y/2 - video_grid->getSize().y/2);
        const std::filesystem::path video_dir{VIDEO_DIR};


        // fill grid
        int increment = 0;
        for (auto const& dir_entry : std::filesystem::directory_iterator{video_dir}) 
        {
            // retrieve and convert files
            std::filesystem::path current_path = dir_entry;
            std::string current_video = current_path.stem();
            std::string friendlyName = Utils::fileNameToFriendlyName(current_video); 
            videos[increment] = current_path;

            // create widget
            tgui::Panel::Ptr current_widget = tgui::Panel::create();
            current_widget->setSize(video_grid->getSize().x/4, video_grid->getSize().y/2);

            // create thumbnails && add to widget
            sf::Texture thumbnail; 
            thumbnail.loadFromFile(THUMBNAIL_DIR + current_video + ".png");
            tgui::Picture::Ptr thumb = tgui::Picture::create(thumbnail);
            current_widget->add(thumb);
            thumb->setSize({"100%", "100%"});

            size_t col = (increment == 0 || increment == 4 ? 1 : (increment == 1 || increment == 5 ? 2 : ((increment == 2 || increment == 6) ? 3 : 4))); 
            size_t row = increment < 4 ? 1 : 2;

            // position and add widget
            current_widget->onClick.connect([=] { this->playVideo(increment); });
            video_grid->addWidget(current_widget, row, col); // (1, 1) (1, 2) (1, 3) (1, 4)
            this->video_widgets[increment] = current_widget;
            increment++;                                   // (2, 1) (2, 2) (2, 3) (2, 4)
        }                               

        // instantiate movie object and canvas
        this->movie = std::unique_ptr<sfe::Movie> {new sfe::Movie()};
        this->movie_canvas = tgui::CanvasSFML::create({"100%", "100%"});
        this->movie_canvas->moveToFront();
        this->Entities.main_content->add(movie_canvas);
        this->movie_canvas->setVisible(false);
      

    }


    void Secondary::DrawFrame()
    {   
        
        if (this->movie->getStatus() == sfe::Status::Playing) // only use the canvas if movie is playing. 
        {
            this->movie_canvas->setVisible(true);
            this->movie_canvas->clear();
            this->movie_canvas->draw(*movie);
            this->movie_canvas->display();
            this->movie->fit(0, 0, this->Entities.main_content->getSize().x, this->Entities.main_content->getSize().y);
            this->movie->update();
        }
        if (this->movie->getStatus() == sfe::Status::Stopped) 
        {
            this->movie_canvas->setVisible(false);
        } 

    }

    void Secondary::goHome()
    {
        if (this->movie->getStatus() == sfe::Status::Playing)
            this->movie->stop();
    }

    void Secondary::HandleEvent(sf::Event event)
    {

    }

    void Secondary::playVideo(int video)
    {
        if (!this->movie->openFromFile(this->videos[video]))
        {
            PANIC("Failed to open video");
        }
        this->movie->play();
    }

    void Secondary::setPlayQueue(std::string item)
    {
        this->play_queue = item;
    }



} //namespace Demo