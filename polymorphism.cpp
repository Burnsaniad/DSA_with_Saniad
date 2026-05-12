#include <bits/stdc++.h>
using namespace std;

class Complex {
private:
    double real, imag;
public:
    Complex(double r, double i){
        real = r;
        imag = i;
    }
    
    Complex operator+(const Complex& obj) {
        return Complex(real + obj.real, imag + obj.imag);
    }
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(3.5, 2.5), c2(1.5, 1.5);
    Complex c3 = c1 + c2;
    
    cout << "c1 = ";
    c1.display();
    cout << "c2 = ";
    c2.display();
    cout << "c3 = ";
    c3.display();
    
    return 0;
}