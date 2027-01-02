#include <iostream>
#include <cstdint>
#include <cmath>

struct Point {
    double x;
    double y;
};

void input_point(Point &p);
double distance(const Point &p, const Point &q);

int main(void){
    Point p, q;
    std::cout << "Enter the first point:" << std::endl;
    input_point(p);
    std::cout << "Enter the second point:" << std::endl;
    input_point(q);
    std::cout << "Distance: " << distance(p, q) << std::endl;
    return 0;
}

void input_point(Point &p){
    std::cout << "Enter x: ";
    std::cin >> p.x;
    std::cout << "Enter y: ";
    std::cin >> p.y;
}

double distance(const Point &p, const Point &q){
    return std::sqrt((p.x - q.x) * (p.x - q.x) + (p.y - q.y) * (p.y - q.y));
}
