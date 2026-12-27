#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_min(const std::vector<std::vector<double>> &a);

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
    std::cout << "Number of smallest values: " << count_min(a) << std::endl;
    return 0;
}

int64_t count_min(const std::vector<std::vector<double>> &a){
    double min = a[0][0];
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] < min){
                min = a[i][j];
            }
        }
    }
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] == min){
                count++;
            }
        }
    }
    return count;
}
