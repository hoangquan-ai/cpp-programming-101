#include <iostream>

void sort_three(double &a, double &b, double &c);

int main(void){
    double a, b, c;
    std::cout << "Enter a: ";
    std::cin >> a;
    std::cout << "Enter b: ";
    std::cin >> b;
    std::cout << "Enter c: ";
    std::cin >> c;
    sort_three(a, b, c);
    std::cout << "Ascending order: " << a << " " << b << " " << c << std::endl;
    return 0;
}

void sort_three(double &a, double &b, double &c){
    double temp;
    if (a > b){
        temp = a;
        a = b;
        b = temp;
    }
    if (b > c){
        temp = b;
        b = c;
        c = temp;
    }
    if (a > b){
        temp = a;
        a = b;
        b = temp;
    }
}
