#include <iostream>
#include <cstdint>
#include <vector>

double min_lower_triangle(const std::vector<std::vector<double>> &a);

int main(void){
    int64_t n;
    std::cout << "Enter size n: ";
    std::cin >> n;
    std::vector<std::vector<double>> a(n, std::vector<double>(n));
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    std::cout << "Smallest value: " << min_lower_triangle(a) << std::endl;
    return 0;
}

double min_lower_triangle(const std::vector<std::vector<double>> &a){
    int64_t n = a.size();
    double result = a[0][0];
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j <= i; j++){
            if (a[i][j] < result){
                result = a[i][j];
            }
        }
    }
    return result;
}
