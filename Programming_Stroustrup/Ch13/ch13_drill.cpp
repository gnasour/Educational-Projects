#include "../GUI/GUI_headers.h"


int main()
{
    Simple_window win{Point{600, 300}, 800, 1000, "Ch 13 Drill"};

    int x_size = 800;
    int y_size = 800;
    int x_step = 100;
    int y_step = 100;
    Lines lines;
    for (int x = x_step; x < x_size; x+=x_step){
        lines.add(Point{x, 0}, Point{x, y_size});
    }
    for (int y = y_step; y < y_size; y+=y_step){
        lines.add(Point{0, y}, Point{x_size, y});
    }
    win.attach(lines);
    
    Vector_ref<Rectangle> vr;
    for (int i = 0; i < 8; i++){
        vr.push_back(new Rectangle(Point{i * 100, i * 100}, 100, 100));
        vr[vr.size() - 1].set_fill_color(Color::dark_red);
        vr[vr.size() - 1].set_color(Color::invisible);
        win.attach(vr[vr.size() - 1]);
    }

    for (int i = 0; i < 3; i++){
        Image *temp_ii = new Image{Point{i*200,i*200+200}, "/home/code/Desktop/image.jpg"};
        temp_ii->set_mask(Point{0, 0}, 200, 200);
        win.attach(*temp_ii);
    }

    Image jumping_gif{Point{0, 0}, "/home/code/Desktop/image.jpg"};
    jumping_gif.set_mask(Point{0, 0}, 100, 100);
    win.attach(jumping_gif);
    while (true)
    {
        
        win.wait_for_button();
        int move_to = (random()%8)*100;
        std::cout << move_to << std::endl;
        if(jumping_gif.point(0).x + move_to >= 800 || jumping_gif.point(0).y + move_to >= 800){
            jumping_gif.move(-move_to, -move_to);
        }else {
            jumping_gif.move(move_to, move_to);
        }
        
    }
}