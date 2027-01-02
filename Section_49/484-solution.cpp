#include <iostream>
#include <cstdint>

struct Complex {
    double real;
    double imaginary;
};

void input_complex(Complex &z);
void output_complex(const Complex &z);
Complex divide(const Complex &z, const Complex &w);

int main(void){
    Complex z, w;
    std::cout << "Enter the first complex number:" << std::endl;
    input_complex(z);
    std::cout << "Enter the second complex number:" << std::endl;
    input_complex(w);
    std::cout << "Quotient: ";
    output_complex(divide(z, w));
    std::cout << std::endl;
    return 0;
}

void input_complex(Complex &z){
    std::cout << "Enter real part: ";
    std::cin >> z.real;
    std::cout << "Enter imaginary part: ";
    std::cin >> z.imaginary;
}

void output_complex(const Complex &z){
    if (z.imaginary < 0){
        std::cout << z.real << " - " << -z.imaginary << "i";
    } else {
        std::cout << z.real << " + " << z.imaginary << "i";
    }
}

Complex divide(const Complex &z, const Complex &w){
    double d = w.real * w.real + w.imaginary * w.imaginary;
    Complex r;
    r.real = (z.real * w.real + z.imaginary * w.imaginary) / d;
    r.imaginary = (z.imaginary * w.real - z.real * w.imaginary) / d;
    return r;
}
