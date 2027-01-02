#include <iostream>
#include <cstdint>

struct Point {
    double x;
    double y;
};

void input_point(Point &p);
void output_point(const Point &p);
Point reflect_y_axis(const Point &p);

int main(void){
    Point p;
    input_point(p);
    std::cout << "Symmetric point: ";
    output_point(reflect_y_axis(p));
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

Point reflect_y_axis(const Point &p){
    Point q;
    q.x = 0 - p.x;
    q.y = p.y;
    return q;
}
