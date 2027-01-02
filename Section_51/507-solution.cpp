#include <iostream>
#include <cstdint>
#include <cmath>

struct Point {
    double x;
    double y;
};

struct Circle {
    Point center;
    double r;
};

void input_point(Point &p);
void input_circle(Circle &c);
double distance(const Point &p, const Point &q);
bool is_inside(const Point &p, const Circle &c);

int main(void){
    Circle c;
    input_circle(c);
    std::cout << "Enter point:" << std::endl;
    Point p;
    input_point(p);
    std::cout << "Point is in the circle: " << (is_inside(p, c) ? "Yes" : "No") << std::endl;
    return 0;
}

void input_point(Point &p){
    std::cout << "Enter x: ";
    std::cin >> p.x;
    std::cout << "Enter y: ";
    std::cin >> p.y;
}

void input_circle(Circle &c){
    std::cout << "Enter center:" << std::endl;
    input_point(c.center);
    std::cout << "Enter radius: ";
    std::cin >> c.r;
}

double distance(const Point &p, const Point &q){
    return std::sqrt((p.x - q.x) * (p.x - q.x) + (p.y - q.y) * (p.y - q.y));
}

bool is_inside(const Point &p, const Circle &c){
    return distance(p, c.center) <= c.r;
}
