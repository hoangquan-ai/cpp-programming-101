#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_queen(const std::vector<std::vector<int64_t>> &a);

int main(void){
    int64_t m, n;
    std::cout << "Enter number of rows: ";
    std::cin >> m;
    std::cout << "Enter number of columns: ";
    std::cin >> n;
    std::vector<std::vector<int64_t>> a(m, std::vector<int64_t>(n));
    for (int64_t i = 0; i < m; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    std::cout << "Number of queen values: " << count_queen(a) << std::endl;
    return 0;
}

int64_t count_queen(const std::vector<std::vector<int64_t>> &a){
    int64_t count = 0;
    int64_t m = a.size();
    int64_t n = a[0].size();
    for (int64_t i = 0; i < m; i++){
        for (int64_t j = 0; j < n; j++){
            bool is_queen = true;
            for (int64_t x = 0; x < m; x++){
                for (int64_t y = 0; y < n; y++){
                    bool same_line = x == i || y == j || x - y == i - j || x + y == i + j;
                    if (same_line && a[x][y] > a[i][j]){
                        is_queen = false;
                    }
                }
            }
            if (is_queen){
                count++;
            }
        }
    }
    return count;
}
