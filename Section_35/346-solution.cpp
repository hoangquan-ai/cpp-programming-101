#include <iostream>
#include <cstdint>
#include <vector>

int64_t most_frequent_value(const std::vector<std::vector<int64_t>> &a);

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
    std::cout << "Most frequent value: " << most_frequent_value(a) << std::endl;
    return 0;
}

int64_t most_frequent_value(const std::vector<std::vector<int64_t>> &a){
    int64_t result = a[0][0];
    int64_t best = 0;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            int64_t count = 0;
            for (size_t x = 0; x < a.size(); x++){
                for (size_t y = 0; y < a[x].size(); y++){
                    if (a[x][y] == a[i][j]){
                        count++;
                    }
                }
            }
            if (count > best){
                best = count;
                result = a[i][j];
            }
        }
    }
    return result;
}
