#include <iostream>
#include <cstdint>
#include <vector>
#include <cmath>

void closest_values(const std::vector<std::vector<double>> &a, double &x, double &y);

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
    double x, y;
    closest_values(a, x, y);
    std::cout << "Closest values: " << x << " " << y << std::endl;
    return 0;
}

void closest_values(const std::vector<std::vector<double>> &a, double &x, double &y){
    size_t n = a[0].size();
    size_t total = a.size() * n;
    x = a[0][0];
    y = total > 1 ? a[1 / n][1 % n] : a[0][0];
    for (size_t p = 0; p < total; p++){
        for (size_t q = p + 1; q < total; q++){
            if (std::fabs(a[p / n][p % n] - a[q / n][q % n]) < std::fabs(x - y)){
                x = a[p / n][p % n];
                y = a[q / n][q % n];
            }
        }
    }
}
