#include <iostream>
#include <cstdint>
#include <vector>

void mirror_horizontal(std::vector<std::vector<double>> &a);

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
    mirror_horizontal(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void mirror_horizontal(std::vector<std::vector<double>> &a){
    for (size_t i = 0; i < a.size() / 2; i++){
        std::vector<double> temp = a[i];
        a[i] = a[a.size() - 1 - i];
        a[a.size() - 1 - i] = temp;
    }
}
