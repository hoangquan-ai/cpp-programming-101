#include <iostream>
#include <cstdint>
#include <cmath>

struct Point3D {
    double x;
    double y;
    double z;
};

void input_point(Point3D &p);
double distance_z(const Point3D &p, const Point3D &q);

int main(void){
    Point3D p, q;
    std::cout << "Enter the first point:" << std::endl;
    input_point(p);
    std::cout << "Enter the second point:" << std::endl;
    input_point(q);
    std::cout << "Distance along Oz: " << distance_z(p, q) << std::endl;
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

double distance_z(const Point3D &p, const Point3D &q){
    return std::fabs(p.z - q.z);
}
