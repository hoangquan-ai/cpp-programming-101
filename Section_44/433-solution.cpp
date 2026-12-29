#include <iostream>
#include <cstdint>

struct Line {
    double a;
    double b;
    double c;
};

void input_line(Line &l);
void output_line(const Line &l);

int main(void){
    Line l;
    input_line(l);
    std::cout << "Line: ";
    output_line(l);
    std::cout << std::endl;
    return 0;
}

void input_line(Line &l){
    std::cout << "Enter a: ";
    std::cin >> l.a;
    std::cout << "Enter b: ";
    std::cin >> l.b;
    std::cout << "Enter c: ";
    std::cin >> l.c;
}

void output_line(const Line &l){
    std::cout << l.a << "x + " << l.b << "y + " << l.c << " = 0";
}
