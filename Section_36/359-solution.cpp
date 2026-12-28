#include <iostream>
#include <cstdint>
#include <vector>

void rotate_rows_down(std::vector<std::vector<double>> &a);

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
    rotate_rows_down(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void rotate_rows_down(std::vector<std::vector<double>> &a){
    std::vector<double> last = a[a.size() - 1];
    for (size_t i = a.size() - 1; i > 0; i--){
        a[i] = a[i - 1];
    }
    a[0] = last;
}
