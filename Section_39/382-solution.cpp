#include <iostream>
#include <cstdint>
#include <vector>

void sort_with_buffer(std::vector<std::vector<int64_t>> &a);
void sort_in_place(std::vector<std::vector<int64_t>> &a);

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
    std::vector<std::vector<int64_t>> b = a;
    sort_with_buffer(a);
    sort_in_place(b);
    std::cout << "Result using a buffer array:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    std::cout << "Result without a buffer array:" << std::endl;
    for (size_t i = 0; i < b.size(); i++){
        for (size_t j = 0; j < b[i].size(); j++){
            std::cout << b[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_with_buffer(std::vector<std::vector<int64_t>> &a){
    size_t n = a[0].size();
    std::vector<int64_t> values;
    for (size_t p = 0; p < a.size() * n; p++){
        if (a[p / n][p % n] % 2 == 0){
            values.push_back(a[p / n][p % n]);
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
    size_t k = 0;
    for (size_t p = 0; p < a.size() * n; p++){
        if (a[p / n][p % n] % 2 == 0){
            a[p / n][p % n] = values[k];
            k++;
        }
    }
}

void sort_in_place(std::vector<std::vector<int64_t>> &a){
    size_t n = a[0].size();
    size_t total = a.size() * n;
    for (size_t p = 0; p + 1 < total; p++){
        for (size_t q = p + 1; q < total; q++){
            if (a[p / n][p % n] % 2 == 0 && a[q / n][q % n] % 2 == 0 && a[p / n][p % n] < a[q / n][q % n]){
                int64_t temp = a[p / n][p % n];
                a[p / n][p % n] = a[q / n][q % n];
                a[q / n][q % n] = temp;
            }
        }
    }
}
