#include <iostream>
#include <cstdint>
#include <cmath>

struct Point {
    double x;
    double y;
};

void input_point(Point &p);
double distance_y(const Point &p, const Point &q);

int main(void){
    Point p, q;
    std::cout << "Enter the first point:" << std::endl;
    input_point(p);
    std::cout << "Enter the second point:" << std::endl;
    input_point(q);
    std::cout << "Distance along Oy: " << distance_y(p, q) << std::endl;
    return 0;
}

void input_point(Point &p){
    std::cout << "Enter x: ";
    std::cin >> p.x;
    std::cout << "Enter y: ";
    std::cin >> p.y;
}

double distance_y(const Point &p, const Point &q){
    return std::fabs(p.y - q.y);
}
