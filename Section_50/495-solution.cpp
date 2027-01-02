#include <iostream>
#include <cstdint>

struct Point {
    double x;
    double y;
};

void input_point(Point &p);
bool is_in_second_quadrant(const Point &p);

int main(void){
    Point p;
    input_point(p);
    std::cout << "In the second quadrant: " << (is_in_second_quadrant(p) ? "Yes" : "No") << std::endl;
    return 0;
}

void input_point(Point &p){
    std::cout << "Enter x: ";
    std::cin >> p.x;
    std::cout << "Enter y: ";
    std::cin >> p.y;
}

bool is_in_second_quadrant(const Point &p){
    return p.x < 0 && p.y > 0;
}
