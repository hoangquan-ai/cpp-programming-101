#include <iostream>
#include <cstdint>
#include <vector>

void sort_spiral(std::vector<std::vector<double>> &a);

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
    sort_spiral(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_spiral(std::vector<std::vector<double>> &a){
    std::vector<double> values;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            values.push_back(a[i][j]);
        }
    }
    for (size_t i = 0; i + 1 < values.size(); i++){
        for (size_t j = i + 1; j < values.size(); j++){
            if (values[i] > values[j]){
                double temp = values[i];
                values[i] = values[j];
                values[j] = temp;
            }
        }
    }
    int64_t top = 0;
    int64_t bottom = a.size() - 1;
    int64_t left = 0;
    int64_t right = a[0].size() - 1;
    size_t k = 0;
    while (top <= bottom && left <= right){
        for (int64_t j = left; j <= right; j++){
            a[top][j] = values[k++];
        }
        top++;
        for (int64_t i = top; i <= bottom; i++){
            a[i][right] = values[k++];
        }
        right--;
        if (top <= bottom){
            for (int64_t j = right; j >= left; j--){
                a[bottom][j] = values[k++];
            }
            bottom--;
        }
        if (left <= right){
            for (int64_t i = bottom; i >= top; i--){
                a[i][left] = values[k++];
            }
            left++;
        }
    }
}
