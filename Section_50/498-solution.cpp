#include <iostream>
#include <cstdint>
#include <cmath>

struct Point3D {
    double x;
    double y;
    double z;
};

void input_point(Point3D &p);
double distance(const Point3D &p, const Point3D &q);

int main(void){
    Point3D p, q;
    std::cout << "Enter the first point:" << std::endl;
    input_point(p);
    std::cout << "Enter the second point:" << std::endl;
    input_point(q);
    std::cout << "Distance: " << distance(p, q) << std::endl;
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

double distance(const Point3D &p, const Point3D &q){
    return std::sqrt((p.x - q.x) * (p.x - q.x) + (p.y - q.y) * (p.y - q.y) + (p.z - q.z) * (p.z - q.z));
}
