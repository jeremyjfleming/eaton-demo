#include "global.h"
#include <TGUI/TGUI.hpp>
#include <TGUI/Backend/SFML-Graphics.hpp>

namespace Demo
{
    class IDemo : public tgui::Group /* base type depends on approach */
    {
    public:
        // Add a Ptr typedef so that "MyCustomWidget::Ptr" has the correct type
        typedef std::shared_ptr<IDemo> Ptr;
        typedef std::shared_ptr<const IDemo> ConstPtr;

        // Add a constructor that sets the type name. This is the string that would be returned when calling getWidgetType().
        // We assume that we can keep the renderer of the base class in this code. See the "Changing renderer" section later
        // for an explanation on how to make changes to the renderer as well.
        IDemo(const char* typeName = "IDemo", bool initRenderer = true) :
            tgui::Group(typeName, initRenderer) /* base type depends on approach */
        {
        }

        virtual void DrawFrame() = 0;

        // Copy constructors, assignment operators and destructor can be added if required for the members that
        // you add to the custom widget. These functions are not required by default.

        // Every widget needs a static create function which creates the widget and returns a smart pointer to it.
        // This function can have any parameters you want.
        template <typename T>
        static std::shared_ptr<T> create()
        {
            return std::make_shared<T>();
        }

        // Every widget has a static method to copy it
        static IDemo::Ptr copy(IDemo::ConstPtr widget)
        {
            if (widget)
                return std::static_pointer_cast<IDemo>(widget->clone());
            else
                return nullptr;
        }

    protected:

        // Every widget needs a method to copy it
        Widget::Ptr clone() const override
        {
            return std::make_shared<IDemo>(*this);
        }
    };
}