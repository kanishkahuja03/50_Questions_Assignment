#include <iostream>
using namespace std;

// This contains both 49th and 50th question
class Complex {
    public:
    double x = 0;
    double y = 0;

    public:
        Complex(){
            x=0;
            y=0;
        }
        Complex(double a, double b){
            x = a;
            y = b;
        }

};

Complex operator+(Complex c1, Complex c2){
            Complex c3;
            c3.x = c1.x + c2.x;
            c3.y = c1.y + c2.y;
            return c3;
}

int main(){

    Complex c1(5,8), c2(6,11);
    Complex c3 = c1 + c2;
    cout << c3.x << " + i" << c3.y;
    
    return 0;
}