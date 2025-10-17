#include <iostream>
#include <vector>
#include <string>
using namespace std;

void swap(int a, int b){
    int*ptr1 = &a;
    int*ptr2 = &b;

    cout << "before a = " << a << endl;
    cout << "before b = " << b << endl;

    int temp = *(ptr1);
    *(ptr1) = *(ptr2);
    *(ptr2) = temp;

    cout << "after a = " << a << endl;
    cout << "after b = " << b << endl;

}

void findLength(string str){
    char *ptr1 = &str[0];
    char *ptr2 = &str[0];
    while(*(ptr2) != '\0'){
        ptr2++;
    }
    int a = ptr2-ptr1;
    cout << a;

}

string copystr(const char* ptr){

    string str;
    int i = 0;
    while(*(ptr) != '\0') {
        str[i] = *(ptr);
        i++;
    }
    return str;
}

void accessArr(vector<int> v){
    int* ptr = &v[0]; int n;
    cout << "Enter which index you want to access " << endl;
    cin >> n;
    ptr = ptr + n;
    cout << "Element = " << *(ptr) << endl;
}

void countVowels(string str){
    char* ptr = &str[0];
    string vowels = {"aeiou"};
    int count = 0;
    while(*(ptr) != '\0'){
        for (int i=0; i<5; i++){
            if(*(ptr) == vowels[i]){
                count++;
            }
        }
        ptr++;
    }

    cout << "Number of vowels in the string is " << count << endl;

}

int main(){

    // swap(5,8);

    // findLength("Kanishk");

    // const char* ptr = "Kanishk";
    // string str = copystr(ptr);
    // cout << str;

    // accessArr({3, 8, 41, 39, 5});

    countVowels("Kaniooushk");

    return 0;
}