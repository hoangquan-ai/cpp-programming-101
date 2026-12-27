#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_saddle(const std::vector<std::vector<int64_t>> &a);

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
    std::cout << "Number of saddle values: " << count_saddle(a) << std::endl;
    return 0;
}

int64_t count_saddle(const std::vector<std::vector<int64_t>> &a){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            bool is_saddle = true;
            for (size_t y = 0; y < a[i].size(); y++){
                if (a[i][y] > a[i][j]){
                    is_saddle = false;
                }
            }
            for (size_t x = 0; x < a.size(); x++){
                if (a[x][j] < a[i][j]){
                    is_saddle = false;
                }
            }
            if (is_saddle){
                count++;
            }
        }
    }
    return count;
}
