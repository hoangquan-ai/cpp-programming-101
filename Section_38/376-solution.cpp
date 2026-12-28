#include <iostream>
#include <cstdint>
#include <vector>

void print_even_descending(const std::vector<std::vector<int64_t>> &a);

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
    print_even_descending(a);
    return 0;
}

void print_even_descending(const std::vector<std::vector<int64_t>> &a){
    std::vector<int64_t> values;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] % 2 == 0){
                values.push_back(a[i][j]);
            }
        }
    }
    for (size_t i = 0; i + 1 < values.size(); i++){
        for (size_t j = i + 1; j < values.size(); j++){
            if (values[i] < values[j]){
                int64_t temp = values[i];
                values[i] = values[j];
                values[j] = temp;
            }
        }
    }
    std::cout << "Even values: ";
    for (size_t i = 0; i < values.size(); i++){
        std::cout << values[i] << " ";
    }
    std::cout << std::endl;
}
