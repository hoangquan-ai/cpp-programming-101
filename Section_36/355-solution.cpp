#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_digit(int64_t n);
void list_most_digit_columns(const std::vector<std::vector<int64_t>> &a);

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
    list_most_digit_columns(a);
    return 0;
}

int64_t count_digit(int64_t n){
    if (n < 0) n = -n;
    int64_t count = 0;
    do {
        count++;
        n /= 10;
    } while (n > 0);
    return count;
}

void list_most_digit_columns(const std::vector<std::vector<int64_t>> &a){
    std::vector<int64_t> values(a[0].size());
    for (size_t j = 0; j < a[0].size(); j++){
        int64_t value = 0;
        for (size_t i = 0; i < a.size(); i++){
            value += count_digit(a[i][j]);
        }
        values[j] = value;
    }
    int64_t best = values[0];
    for (size_t k = 1; k < values.size(); k++){
        if (values[k] > best){
            best = values[k];
        }
    }
    std::cout << "Columns with most digits: ";
    for (size_t k = 0; k < values.size(); k++){
        if (values[k] == best){
            std::cout << k << " ";
        }
    }
    std::cout << std::endl;
}
