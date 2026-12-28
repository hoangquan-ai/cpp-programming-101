#include <iostream>
#include <cstdint>
#include <vector>

std::vector<std::vector<double>> subtract_matrix(const std::vector<std::vector<double>> &a, const std::vector<std::vector<double>> &b);

int main(void){
    int64_t ma, na;
    std::cout << "Enter number of rows of a: ";
    std::cin >> ma;
    std::cout << "Enter number of columns of a: ";
    std::cin >> na;
    std::vector<std::vector<double>> a(ma, std::vector<double>(na));
    for (int64_t i = 0; i < ma; i++){
        for (int64_t j = 0; j < na; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    int64_t mb, nb;
    std::cout << "Enter number of rows of b: ";
    std::cin >> mb;
    std::cout << "Enter number of columns of b: ";
    std::cin >> nb;
    std::vector<std::vector<double>> b(mb, std::vector<double>(nb));
    for (int64_t i = 0; i < mb; i++){
        for (int64_t j = 0; j < nb; j++){
            std::cout << "b[" << i << "][" << j << "] = ";
            std::cin >> b[i][j];
        }
    }
    std::vector<std::vector<double>> c = subtract_matrix(a, b);
    std::cout << "Difference:" << std::endl;
    for (size_t i = 0; i < c.size(); i++){
        for (size_t j = 0; j < c[i].size(); j++){
            std::cout << c[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

std::vector<std::vector<double>> subtract_matrix(const std::vector<std::vector<double>> &a, const std::vector<std::vector<double>> &b){
    std::vector<std::vector<double>> c = a;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            c[i][j] = a[i][j] - b[i][j];
        }
    }
    return c;
}
