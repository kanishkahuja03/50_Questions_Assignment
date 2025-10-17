#include <iostream>
using namespace std;

int fact(int a){
    if (a == 0 || a==1){
        return 1;
    }

    return a*fact(a-1);
}

int Fibo(int n){
    
    if(n == 1){
        return 1;
    }

    if(n == 0){
        return 0;
    }

    return Fibo(n-1)+Fibo(n-2);
}

int digitSum(int a){
    if (a < 10){
        return a;
    }

    return (a%10) + digitSum(a/10);
}

int power(int a, int b){

    if (b == 1){
        return a;
    }

    if (b == 0){
        return 1;
    }

    return a*power(a,b-1);
}

bool isPalin(string str){
    int st = 0;
    int e = str.length()-1;

    while(st<e){
        if (str[st] != str[e]){
            cout << "The String is not Palindrome" << endl;
            return 1;
        }
        st++;
        e--;
    }
    cout << "The String is Palindrome" << endl;
    return 0;
}

int main() {

    // cout << fact(5);

    // cout << Fibo(4);

    // cout << digitSum(548);

    // cout << power(2,0);

    // isPalin("MADAMO");

    return 0;
}