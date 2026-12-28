#include <iostream>
#include <cstdint>
#include <vector>

std::vector<std::vector<int64_t>> count_positive_neighbors(const std::vector<std::vector<double>> &a);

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
    std::vector<std::vector<int64_t>> b = count_positive_neighbors(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < b.size(); i++){
        for (size_t j = 0; j < b[i].size(); j++){
            std::cout << b[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

std::vector<std::vector<int64_t>> count_positive_neighbors(const std::vector<std::vector<double>> &a){
    int64_t m = a.size();
    int64_t n = a[0].size();
    std::vector<std::vector<int64_t>> b(m, std::vector<int64_t>(n, 0));
    for (int64_t i = 0; i < m; i++){
        for (int64_t j = 0; j < n; j++){
            for (int64_t di = -1; di <= 1; di++){
                for (int64_t dj = -1; dj <= 1; dj++){
                    int64_t x = i + di;
                    int64_t y = j + dj;
                    if ((di != 0 || dj != 0) && x >= 0 && x < m && y >= 0 && y < n && a[x][y] > 0){
                        b[i][j]++;
                    }
                }
            }
        }
    }
    return b;
}
