#include <iostream>
#include <cstdint>
#include <cmath>

struct Point3D {
    double x;
    double y;
    double z;
};

struct Sphere {
    Point3D center;
    double r;
};

void input_point(Point3D &p);
void input_sphere(Sphere &s);
double surface_area(const Sphere &s);

int main(void){
    Sphere s;
    input_sphere(s);
    std::cout << "Surface area: " << surface_area(s) << std::endl;
    return 0;
}

void input_point(Point3D &p){
    std::cout << "Enter x: ";
    std::cin >> p.x;
    std::cout << "Enter y: ";
    std::cin >> p.y;
    std::cout << "Enter z: ";
    std::cin >> p.z;
}

void input_sphere(Sphere &s){
    std::cout << "Enter center:" << std::endl;
    input_point(s.center);
    std::cout << "Enter radius: ";
    std::cin >> s.r;
}

double surface_area(const Sphere &s){
    return 4 * std::acos(-1.0) * s.r * s.r;
}
