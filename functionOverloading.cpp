#include <iostream>
using namespace std;

double add(double a, double b){
    double sum = a+b;
    return sum;
}

double add(double a, double b, double c){
    double sum = a+b+c;
    return sum;
}

int main(){
    double sum = add(3,5);
    cout<<sum;
}