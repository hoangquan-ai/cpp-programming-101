#include <iostream>
#include <cstdint>

void print_solid_isosceles(int64_t h);
void print_hollow_isosceles(int64_t h);
void print_solid_right_isosceles(int64_t h);
void print_hollow_right_isosceles(int64_t h);

int main(void){
    int64_t h;
    std::cout << "Enter height h: ";
    std::cin >> h;
    std::cout << "a. Solid isosceles triangle" << std::endl;
    print_solid_isosceles(h);
    std::cout << "b. Hollow isosceles triangle" << std::endl;
    print_hollow_isosceles(h);
    std::cout << "c. Solid right isosceles triangle" << std::endl;
    print_solid_right_isosceles(h);
    std::cout << "d. Hollow right isosceles triangle" << std::endl;
    print_hollow_right_isosceles(h);
    return 0;
}

void print_solid_isosceles(int64_t h){
    int64_t margin = 40 - h;
    for (int64_t i = 1; i <= h; i++){
        for (int64_t j = 1; j <= margin + h - i; j++){
            std::cout << " ";
        }
        for (int64_t j = 1; j <= 2 * i - 1; j++){
            std::cout << "*";
        }
        std::cout << std::endl;
    }
}

void print_hollow_isosceles(int64_t h){
    int64_t margin = 40 - h;
    for (int64_t i = 1; i <= h; i++){
        for (int64_t j = 1; j <= margin + h - i; j++){
            std::cout << " ";
        }
        for (int64_t j = 1; j <= 2 * i - 1; j++){
            if (i == h || j == 1 || j == 2 * i - 1){
                std::cout << "*";
            } else {
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }
}

void print_solid_right_isosceles(int64_t h){
    for (int64_t i = 1; i <= h; i++){
        for (int64_t j = 1; j <= i; j++){
            std::cout << "*";
        }
        std::cout << std::endl;
    }
}

void print_hollow_right_isosceles(int64_t h){
    for (int64_t i = 1; i <= h; i++){
        for (int64_t j = 1; j <= i; j++){
            if (i == h || j == 1 || j == i){
                std::cout << "*";
            } else {
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }
}
