#include <iostream>
#include <cstdint>
#include <vector>

void sort_anti_diagonal(std::vector<std::vector<double>> &a);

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
    sort_anti_diagonal(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_anti_diagonal(std::vector<std::vector<double>> &a){
    size_t n = a.size();
    for (size_t i = 0; i + 1 < n; i++){
        for (size_t j = i + 1; j < n; j++){
            if (a[i][n - 1 - i] < a[j][n - 1 - j]){
                double temp = a[i][n - 1 - i];
                a[i][n - 1 - i] = a[j][n - 1 - j];
                a[j][n - 1 - j] = temp;
            }
        }
    }
}
