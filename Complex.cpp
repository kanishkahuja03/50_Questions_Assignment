#include <iostream>
using namespace std;

class Complex {
    public:
    double x = 0;
    double y = 0;

    public:
        Complex(double a, double b){
            x = a;
            y = b;
        }

        static Complex complexAdd(Complex c1, Complex c2){
            Complex c3(c1.x + c2.x,c1.y + c2.y);
            return c3;
        }

};

int main(){

    Complex c1(5,8), c2(6,11);
    Complex c3(0,0);
    c3 = Complex::complexAdd(c1,c2);
    cout << c3.x << " + i" << c3.y;
    
    return 0;
}