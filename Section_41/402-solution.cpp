#include <iostream>
#include <cstdint>
#include <vector>

double max_main_diagonal(const std::vector<std::vector<double>> &a);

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
    std::cout << "Largest value: " << max_main_diagonal(a) << std::endl;
    return 0;
}

double max_main_diagonal(const std::vector<std::vector<double>> &a){
    double result = a[0][0];
    for (size_t i = 1; i < a.size(); i++){
        if (a[i][i] > result){
            result = a[i][i];
        }
    }
    return result;
}
