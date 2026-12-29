#include <iostream>
#include <cstdint>
#include <cmath>

struct Point {
    double x;
    double y;
};

struct Triangle {
    Point A;
    Point B;
    Point C;
};

void input_point(Point &p);
void output_point(const Point &p);
double distance(const Point &p, const Point &q);
void input_triangle(Triangle &t);
double perimeter(const Triangle &t);
double area(const Triangle &t);
Point centroid(const Triangle &t);

int main(void){
    Triangle t;
    input_triangle(t);
    std::cout << "Area: " << area(t) << std::endl;
    std::cout << "Perimeter: " << perimeter(t) << std::endl;
    std::cout << "Centroid: ";
    output_point(centroid(t));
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

double distance(const Point &p, const Point &q){
    return std::sqrt((p.x - q.x) * (p.x - q.x) + (p.y - q.y) * (p.y - q.y));
}

void input_triangle(Triangle &t){
    std::cout << "Enter vertex A:" << std::endl;
    input_point(t.A);
    std::cout << "Enter vertex B:" << std::endl;
    input_point(t.B);
    std::cout << "Enter vertex C:" << std::endl;
    input_point(t.C);
}

double perimeter(const Triangle &t){
    return distance(t.A, t.B) + distance(t.B, t.C) + distance(t.C, t.A);
}

double area(const Triangle &t){
    return std::fabs((t.B.x - t.A.x) * (t.C.y - t.A.y) - (t.C.x - t.A.x) * (t.B.y - t.A.y)) / 2;
}

Point centroid(const Triangle &t){
    Point g;
    g.x = (t.A.x + t.B.x + t.C.x) / 3;
    g.y = (t.A.y + t.B.y + t.C.y) / 3;
    return g;
}
