#include <iostream>
#include <cstdint>
#include <vector>

bool is_perfect_number(int64_t n);
void list_most_perfect_rows(const std::vector<std::vector<int64_t>> &a);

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
    list_most_perfect_rows(a);
    return 0;
}

bool is_perfect_number(int64_t n){
    if (n <= 1) return false;
    int64_t sum = 0;
    for (int64_t i = 1; i < n; i++){
        if (n % i == 0){
            sum += i;
        }
    }
    return sum == n;
}

void list_most_perfect_rows(const std::vector<std::vector<int64_t>> &a){
    std::vector<int64_t> values(a.size());
    for (size_t i = 0; i < a.size(); i++){
        int64_t value = 0;
        for (size_t j = 0; j < a[i].size(); j++){
            value += (is_perfect_number(a[i][j]) ? 1 : 0);
        }
        values[i] = value;
    }
    int64_t best = values[0];
    for (size_t k = 1; k < values.size(); k++){
        if (values[k] > best){
            best = values[k];
        }
    }
    std::cout << "Rows with most perfect numbers: ";
    for (size_t k = 0; k < values.size(); k++){
        if (values[k] == best){
            std::cout << k << " ";
        }
    }
    std::cout << std::endl;
}
