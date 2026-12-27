#include <iostream>
#include <cstdint>
#include <vector>

void input_matrix(std::vector<std::vector<int64_t>> &a);
void output_matrix(const std::vector<std::vector<int64_t>> &a);

int main(void){
    std::vector<std::vector<int64_t>> a;
    input_matrix(a);
    output_matrix(a);
    return 0;
}

void input_matrix(std::vector<std::vector<int64_t>> &a){
    int64_t m, n;
    std::cout << "Enter number of rows: ";
    std::cin >> m;
    std::cout << "Enter number of columns: ";
    std::cin >> n;
    a.assign(m, std::vector<int64_t>(n));
    for (int64_t i = 0; i < m; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
}

void output_matrix(const std::vector<std::vector<int64_t>> &a){
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
}
