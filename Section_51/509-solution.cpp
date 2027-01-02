#include <iostream>
#include <cstdint>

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
void output_point(const Point3D &p);
void input_sphere(Sphere &s);
void output_sphere(const Sphere &s);

int main(void){
    Sphere s;
    input_sphere(s);
    std::cout << "Sphere: ";
    output_sphere(s);
    std::cout << std::endl;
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

void output_point(const Point3D &p){
    std::cout << "(" << p.x << ", " << p.y << ", " << p.z << ")";
}

void input_sphere(Sphere &s){
    std::cout << "Enter center:" << std::endl;
    input_point(s.center);
    std::cout << "Enter radius: ";
    std::cin >> s.r;
}

void output_sphere(const Sphere &s){
    std::cout << "(";
    output_point(s.center);
    std::cout << ", " << s.r << ")";
}
