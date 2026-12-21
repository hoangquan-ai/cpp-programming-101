#include <iostream>
#include <cstdint>

void print_solid_rectangle(int64_t m, int64_t n);
void print_hollow_rectangle(int64_t m, int64_t n);

int main(void){
    int64_t m, n;
    std::cout << "Enter m: ";
    std::cin >> m;
    std::cout << "Enter n: ";
    std::cin >> n;
    std::cout << "a. Solid rectangle" << std::endl;
    print_solid_rectangle(m, n);
    std::cout << "b. Hollow rectangle" << std::endl;
    print_hollow_rectangle(m, n);
    return 0;
}

void print_solid_rectangle(int64_t m, int64_t n){
    for (int64_t i = 1; i <= m; i++){
        for (int64_t j = 1; j <= n; j++){
            std::cout << "*";
        }
        std::cout << std::endl;
    }
}

void print_hollow_rectangle(int64_t m, int64_t n){
    for (int64_t i = 1; i <= m; i++){
        for (int64_t j = 1; j <= n; j++){
            if (i == 1 || i == m || j == 1 || j == n){
                std::cout << "*";
            } else {
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }
}
