#include <iostream>
#include <cstdint>
#include <cmath>
#include <string>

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
std::string relative_position(const Circle &a, const Circle &b);

int main(void){
    Circle a, b;
    std::cout << "Enter the first circle:" << std::endl;
    input_circle(a);
    std::cout << "Enter the second circle:" << std::endl;
    input_circle(b);
    std::cout << "Relative position: " << relative_position(a, b) << std::endl;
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

std::string relative_position(const Circle &a, const Circle &b){
    const double eps = 1e-9;
    double d = distance(a.center, b.center);
    double sum = a.r + b.r;
    double difference = std::fabs(a.r - b.r);
    if (d < eps && difference < eps){
        return "Coincident";
    }
    if (std::fabs(d - sum) < eps || std::fabs(d - difference) < eps){
        return "Tangent";
    }
    if (d > sum || d < difference){
        return "Not intersecting";
    }
    return "Intersecting";
}
