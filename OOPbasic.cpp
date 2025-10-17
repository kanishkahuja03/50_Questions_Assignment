#include <iostream>
#include <string>
using namespace std;


struct Student
{
    string name;
    int roll_no;
    double marks;

    void printData(string n, int rn, double m){
        name = n;
        roll_no = rn;
        marks = m;
        cout << "Students name is " << name << endl;
        cout << "Students Roll No. is " << roll_no << endl;
        cout << "Students marks is " << marks << endl;
    }
};

class Rectangle {
    
    double length;
    double width;

    public:
    void Perimeter_Area(double l, double w){

        length = l;
        width = w;
        double p = 2*(length + width);
        double A = (length * width);
        cout << "Area = " << A << endl;
        cout << "Perimeter = " << p << endl;
    }
};

class Circle {

    double radius;
    public:
    void Area(double r){
        radius = r;
        double A = 3.14 * (radius*radius);
        cout << "Area = " << A << endl;
    }
};

class Calculator {
    

    public:
        double a,b;
        double add(){
            return a+b;
        }

        double sub(){
            return a-b;
        }

        double mul(){
            return a*b;
        }

        double div(){
            return a/b;
        }
};

class BankAccount {
    private:
        double balance;

    public:
        void deposit(double amount){
            balance += amount;
        }

        void withdraw(double amount){
            balance -= amount;
        }
};


int main() {
    
    // Student S1;
    // S1.printData("Kanishk", 333, 93.5);

    // Rectangle R1;
    // R1.Perimeter_Area(6,8);

    // Circle C1;
    // C1.Area(6);

    // Calculator O;
    // O.a = 10.5; O.b = 11.6;
    // double result = O.mul();
    // cout << result;
    
    return 0;
}