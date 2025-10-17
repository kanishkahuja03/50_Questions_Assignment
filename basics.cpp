#include <iostream>
#include <vector>
using namespace std;

int Sum(int a, int b){
    return a+b;
};

double largest (double a, double b, double c){
    double L = a;
    if(b>a){
        L = b;
    }else{
        L = L;
    }
    if(c>L){
        L = c;
    }else{
        L = L;
    }

    return L ;
}

bool isEven (int a){
    if (a%2 == 0){
        return 0;
    } else{
        return 1;
    }
}

bool isLeap (int year){
    if (year%4 == 0){
        if (year%100 == 0 && year%400 == 0){
            return 0;
        }
        else if(year%100 != 0){
            return 0;
        }
        else{
            return 1;
        }
    }else{
        return 1;
    }
}

void Table (int a){
    
    for (int i=1; i<=10; i++){
        cout << a << " times " << i << " is = " << a*i << endl;
    }
}

int fact (int a){
    int fact = 1;
    for (int i=1; i<=a; i++){
        fact = fact*i;
    }
    return fact;
}

void fibonacci(int n){
    int p = 0;
    int c = 1;
    int a = p+c;
    for (int i=0; i<n; i++){
        cout << p << endl;
        p = c;
        c = a;
        a = c + p;
    }
}

int reverse (int a){
    int n = a;
    int result = 0;
    while (n != 0){
        int rem = n%10;
        result = result * 10 + rem;
        n = n/10;
    }

    return result;
}

int Ndigits (int a){
    int count = 1;
    int number = a;
    while(number>10){
        number = number/10;
        count++;
    }
    return count;
}

bool isPalindrome (int a){
    int n = a;
    int result = 0;
    while (n != 0){
        int rem = n%10;
        result = result * 10 + rem;
        n = n/10;
    }
    if (result == a){
        return 0;
    }else {
        return 1;
    }
}

int sumDigit (int a){
    int sum = 0;
    int n = a;
    while (n>0){
        int rem = n%10;
        sum = sum + rem;
        n = n/10;
    }
    return sum;
}

void GCD_LCM(int a, int b){
    if (a>b){
        int rem = a%b;
        int GCD = b;
        while(rem>0){
            int d = b;
            GCD = rem;
            rem = d%GCD;
        }
        cout<<"GCD = " << GCD << endl;
        int LCM = (a*b)/GCD;
        cout<<"LCM = " << LCM << endl;
    }else{
        int rem = b%a;
        int GCD = a;
        while(rem>0){
            int d = a;
            GCD = rem;
            rem = d%GCD;
        }
        cout<<"GCD = " << GCD << endl;
        int LCM = (a*b)/GCD;
        cout<<"LCM = " << LCM << endl;
    }
}

void primeN(int a){
    for (int i=2; i<=a; i++){
        int count = 0;
        for (int j=2; j<i; j++){
            
            if (i%j == 0){
                count = count + 1;
            }else {
                count = count;
            }
        }
        if (count>0){
            
        }else{
            cout<< i << endl;
        }
    }
    

}

bool prime(int a){
    for (int i=2; i<a; i++){
        if (a%i == 0){
            return 1;
        }
    }
    return 0;
}

void Pascii(char c){
    int a = c;
    cout << a;
}

double CtoF(double temp){
    double ftemp = ((9*temp)/5)+32;
    return ftemp;
}

double powN(double a, int n){
    double pow = 1;
    for (int i=0; i<n; i++){
        pow = pow*a;
    }
    return pow;
}

void factors(int n){
    for (int i=1; i<=n; i++){
        if(n%i == 0){
            cout << i << endl;
        }
    }
}

int evenSum(int n){
    int sum = 0;
    for (int i=0; i<=n; i++){
        if (i%2==0){
            sum = sum+i;
        }else{
            sum = sum;
        }
    }
    return sum;
}

int main(){

    // int sum = Sum(3,5);
    // cout << sum << endl;

    // double l = largest(42, 56.7, 32);
    // cout << l << endl;

    // bool a = isEven(5);
    // cout << a << endl;

    // bool a = isLeap(2023);
    // cout << a << endl;

    // Print the multiplication table
    //Table(6);

    // int factorial = fact(5);
    // cout << factorial << endl;

    // fibonacci(7);

    // int rn = reverse(546);
    // cout << rn << endl;

    // int Nd = Ndigits(5);
    // cout << Nd << endl;

    // bool a = isPalindrome(121);
    // cout << a << endl;

    // GCD_LCM(15, 45);

    //primeN(30);

    // bool a = prime(27);
    // cout << a << endl;

    // Pascii('a');

    // double ftemp = CtoF(40);
    // cout << ftemp << endl;

    // double power = powN(2,0);
    // cout << power << endl;

    // factors(9);

    // int es = evenSum(10);
    // cout << es << endl;

    return 0;
}