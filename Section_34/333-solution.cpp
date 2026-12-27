#include <iostream>
#include <cstdint>
#include <vector>

bool second_largest(const std::vector<std::vector<double>> &a, double &result);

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
    double result;
    if (second_largest(a, result)){
        std::cout << "Second largest value: " << result << std::endl;
    } else {
        std::cout << "No second largest value" << std::endl;
    }
    return 0;
}

bool second_largest(const std::vector<std::vector<double>> &a, double &result){
    double max = a[0][0];
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] > max){
                max = a[i][j];
            }
        }
    }
    bool found = false;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] < max && (!found || a[i][j] > result)){
                result = a[i][j];
                found = true;
            }
        }
    }
    return found;
}
