#include <iostream>
#include <cstdint>

struct Point3D {
    double x;
    double y;
    double z;
};

void input_point(Point3D &p);
void output_point(const Point3D &p);
Point3D reflect_origin(const Point3D &p);

int main(void){
    Point3D p;
    input_point(p);
    std::cout << "Symmetric point: ";
    output_point(reflect_origin(p));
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

Point3D reflect_origin(const Point3D &p){
    Point3D q;
    q.x = 0 - p.x;
    q.y = 0 - p.y;
    q.z = 0 - p.z;
    return q;
}
