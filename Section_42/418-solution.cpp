#include <iostream>
#include <cstdint>
#include <vector>

void sort_upper_triangle(std::vector<std::vector<double>> &a);

int main(void){
    int64_t n;
    std::cout << "Enter size n: ";
    std::cin >> n;
    std::vector<std::vector<double>> a(n, std::vector<double>(n));
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    sort_upper_triangle(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_upper_triangle(std::vector<std::vector<double>> &a){
    std::vector<int64_t> rows, cols;
    int64_t n = a.size();
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            if (j >= i){
                rows.push_back(i);
                cols.push_back(j);
            }
        }
    }
    for (size_t p = 0; p + 1 < rows.size(); p++){
        for (size_t q = p + 1; q < rows.size(); q++){
            if (a[rows[p]][cols[p]] > a[rows[q]][cols[q]]){
                double temp = a[rows[p]][cols[p]];
                a[rows[p]][cols[p]] = a[rows[q]][cols[q]];
                a[rows[q]][cols[q]] = temp;
            }
        }
    }
}
