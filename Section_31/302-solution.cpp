#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_x(const std::vector<std::vector<double>> &a, double x);

int main(void){
    int64_t m, n;
    std::cout << "Enter number of rows: ";
    std::cin >> m;
    std::cout << "Enter number of columns: ";
    std::cin >> n;
    std::vector<std::vector<double>> a(m, std::vector<double>(n));
    for (int64_t i = 0; i < m; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    double x;
    std::cout << "Enter x: ";
    std::cin >> x;
    std::cout << "Number of occurrences: " << count_x(a, x) << std::endl;
    return 0;
}

int64_t count_x(const std::vector<std::vector<double>> &a, double x){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] == x){
                count++;
            }
        }
    }
    return count;
}
