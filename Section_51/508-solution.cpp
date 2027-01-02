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
double area(const Circle &c);
double intersection_area(const Circle &a, const Circle &b);
double covered_area(const Circle &a, const Circle &b);

int main(void){
    Circle a, b;
    std::cout << "Enter the first circle:" << std::endl;
    input_circle(a);
    std::cout << "Enter the second circle:" << std::endl;
    input_circle(b);
    std::cout << "Covered area: " << covered_area(a, b) << std::endl;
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

double area(const Circle &c){
    return std::acos(-1.0) * c.r * c.r;
}

double intersection_area(const Circle &a, const Circle &b){
    double d = distance(a.center, b.center);
    if (d >= a.r + b.r){
        return 0;
    }
    if (d <= std::fabs(a.r - b.r)){
        return a.r < b.r ? area(a) : area(b);
    }
    double alpha = 2 * std::acos((a.r * a.r + d * d - b.r * b.r) / (2 * a.r * d));
    double beta = 2 * std::acos((b.r * b.r + d * d - a.r * a.r) / (2 * b.r * d));
    return a.r * a.r * (alpha - std::sin(alpha)) / 2 + b.r * b.r * (beta - std::sin(beta)) / 2;
}

double covered_area(const Circle &a, const Circle &b){
    return area(a) + area(b) - intersection_area(a, b);
}
