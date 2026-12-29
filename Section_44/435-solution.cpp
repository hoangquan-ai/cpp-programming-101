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
void output_point(const Point &p);
void input_circle(Circle &c);
void output_circle(const Circle &c);
double area(const Circle &c);
double perimeter(const Circle &c);

int main(void){
    Circle c;
    input_circle(c);
    std::cout << "Area: " << area(c) << std::endl;
    std::cout << "Perimeter: " << perimeter(c) << std::endl;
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

void input_circle(Circle &c){
    std::cout << "Enter center:" << std::endl;
    input_point(c.center);
    std::cout << "Enter radius: ";
    std::cin >> c.r;
}

void output_circle(const Circle &c){
    std::cout << "Center ";
    output_point(c.center);
    std::cout << ", radius " << c.r;
}

double area(const Circle &c){
    return std::acos(-1.0) * c.r * c.r;
}

double perimeter(const Circle &c){
    return 2 * std::acos(-1.0) * c.r;
}
