#include "../GUI/GUI_headers.h"
#include <iostream>


int main()
{
    Simple_window win{Point{200, 200}, 600, 400, "Circle Test"};
    Circle c1{Point{300, 200}, 5};
    Circle c2{Point{300, 200}, 10};
    c1.set_fill_color(Color::cyan);
    //c2.set_fill_color(Color::dark_red);
    c1.set_radius(10);
    c2.set_radius(10);
    win.attach(c1);
    win.attach(c2);
    win.wait_for_button();
}