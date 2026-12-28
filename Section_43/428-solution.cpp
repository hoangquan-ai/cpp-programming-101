#include <iostream>
#include <cstdint>

struct Point {
    double x;
    double y;
};

void input_point(Point &p);
void output_point(const Point &p);

int main(void){
    Point p;
    input_point(p);
    std::cout << "Point: ";
    output_point(p);
    std::cout << std::endl;
    return 0;
}

void input_point(Point &p){
    std::cout << "Enter x: ";
    std::cin >> p.x;
    std::cout << "Enter y: ";
    std::cin >> p.y;
}

void output_point(const Point &p){
    std::cout << "(" << p.x << ", " << p.y << ")";
}
