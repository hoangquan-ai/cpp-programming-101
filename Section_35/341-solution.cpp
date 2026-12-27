#include <iostream>
#include <cstdint>
#include <vector>

double min_positive(const std::vector<std::vector<double>> &a);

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
    std::cout << "Smallest positive value: " << min_positive(a) << std::endl;
    return 0;
}

double min_positive(const std::vector<std::vector<double>> &a){
    double result = -1;
    bool found = false;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] > 0 && (!found || a[i][j] < result)){
                result = a[i][j];
                found = true;
            }
        }
    }
    return result;
}
