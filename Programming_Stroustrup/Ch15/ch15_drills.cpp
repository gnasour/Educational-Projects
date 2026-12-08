#include "../GUI/GUI_headers.h"
#include <cmath>

double one(double) { return 1; }

double slope(double x) { return x / 2; }

double square(double x) { return x * x; }

double sloping_cos(double x) { return cos(x) + slope(x); }

int main()
{
    constexpr int xmax = 600;
    constexpr int ymax = 400;

    constexpr int x_orig = xmax / 2;
    constexpr int y_orig = ymax / 2;
    Point orig {x_orig, y_orig};

    constexpr int r_min = -10;
    constexpr int r_max = 11;

    constexpr int n_points = 400;

    constexpr int x_scale = 30;
    constexpr int y_scale = 30;

    Simple_window win{Point{100, 100}, xmax, ymax, "Function Graphing"};

    Function s{one, r_min, r_max, orig, n_points, x_scale, y_scale};
    Function s2{slope, r_min, r_max, orig, n_points, x_scale, y_scale};
    Function s3{square, r_min, r_max, orig, n_points, x_scale, y_scale};

    win.attach(s);
    win.attach(s2);
    win.attach(s3);

    Text ts{Point{100, y_orig - 40}, "one"};
    Text ts2{Point{100, y_orig + y_orig / 2 -20}, "x/2"};
    Text ts3{Point{x_orig - 100, 20}, "x*x"};
    win.attach(ts);
    win.attach(ts2);
    win.attach(ts3);
    win.set_label("Function Graphing: label functions");

    constexpr int xlength = xmax - 40;
    constexpr int ylength = ymax - 40;

    Axis x{Axis::x, Point{20, y_orig}, xlength, xlength / x_scale, "one notch == 1"};
    Axis y{Axis::y, Point{x_orig, ylength + 20}, ylength, ylength / y_scale, "one notch == 1"};
    win.attach(x);
    win.attach(y);
    x.set_color(Color::red);
    y.set_color(Color::red);

    Function s4{sqrt, r_min, r_max, orig};
    Text ts4{Point{x_orig + 200, y_orig - 80}, "sqrt(x)"};
    win.attach(s4);
    win.attach(ts4);

    Function s5{cos, r_min, r_max, orig};
    Text ts5{Point{x_orig + 200, y_orig + 50}, "cos(x)"};
    //Function s6{sloping_cos, r_min, r_max, orig};
    Function s6{[](double x){ return cos(x) + slope(x); }, r_min, r_max, orig};
    Text ts6{Point{x_orig, y_orig}, "cos(x) + x/2"};
    win.attach(s5);
    win.attach(s6);
    win.attach(ts5);
    s5.set_color(Color::dark_blue);
    x.label.move(-160, 0);
    x.notches.set_color(Color::dark_red);

    Function log_f{log, 0.000001, r_max, orig, 200, 30, 30};
    Function sin_f{sin, r_min, r_max, orig, 200, 30, 30};
    sin_f.set_color(Color::blue);
    Function exp_f{exp, r_min, r_max, orig, n_points, x_scale, y_scale};
    win.attach(log_f);
    win.attach(sin_f);
    win.attach(exp_f);
    exp_f.set_color(Color::green);

    win.wait_for_button();
}