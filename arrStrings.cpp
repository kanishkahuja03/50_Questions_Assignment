#include <iostream>
#include <vector>
using namespace std;

int larElement(vector<int> v){
    int Lar = v[0];
    for (int i=1; i<v.size(); i++){
        if(v[i]>Lar){
            Lar = v[i];
        }else{
            Lar = Lar;
        }
    }
    return Lar;
}

int avgE(vector<int> v){
    int sum = 0;
    for (int i=0; i<v.size(); i++){
        sum = sum + v[i];
    }
    int avg = (sum/v.size());
    return avg;
}

void reverseA (vector<int> v) {
    for (int i=0; i<(v.size()/2); i++){
        swap(v[i],v[v.size()-i-1]);
    }

    for (int i=0; i<v.size(); i++){
        cout<< v[i] << endl;
    }

}

void countEO (vector<int> v) {
    int countE = 0;
    int countO = 0;
    for (int i=0; i<v.size(); i++){
        if(v[i]%2 == 0){
            countE ++;
        }else{
            countO ++;
        }
    }
    cout << countE << endl;
    cout << countO << endl;
}

void linearSearch (vector<int> v, int target) {
    for (int i=0; i<v.size(); i++){
        if(v[i] == target){
            cout << i << endl;
            return;
        }
    }
    cout << "The number doesn't exist in the array";
}

void bubbleSort(vector<int> v) {
    for (int i=0; i<v.size()-1; i++){
        for(int j=0; j<v.size()-1; j++){
            if(v[j]>v[j+1]){
                swap(v[j],v[j+1]);
            }
        }
    }

    for (int i=0; i<v.size(); i++){
        cout<< v[i] << endl;
    }
}

void mergeSort(vector<int> a, vector<int> b){

    for (int i=0; i<b.size(); i++){
        a.push_back(b[i]);
    }

    bubbleSort(a);
}

void elementFreq(vector<int> v){
    for (int i=0; i<v.size()-1; i++){
        for(int j=0; j<v.size()-1; j++){
            if(v[j]>v[j+1]){
                swap(v[j],v[j+1]);
            }
        }
    }

    int freq = 1;
    for (int i=0; i<v.size(); i++){

        int l = v[i+1];
        int temp = v[i];
        if(l == temp){
            freq++;
        }else{
            cout << "The element " << temp;
            cout << " has frequency " << freq << endl;
            freq = 1;
        }
        
    }
}

void removeDuplicates (vector<int> v) {
    for (int i=0; i<v.size()-1; i++){
        for(int j=0; j<v.size()-1; j++){
            if(v[j]>v[j+1]){
                swap(v[j],v[j+1]);
            }
        }
    }
    vector<int> d;
    d.push_back(v[0]);
    for (int i=0; i<v.size()-1; i++) {
        if(v[i] != v[i+1]){
            d.push_back(v[i+1]);
        }
    }

    for (int i=0; i<d.size(); i++) {
        cout<<d[i]<<endl;
    }
}

void secondLargest (vector<int> v) {
    for (int i=0; i<v.size()-1; i++){
        for(int j=0; j<v.size()-1; j++){
            if(v[j]>v[j+1]){
                swap(v[j],v[j+1]);
            }
        }
    }

    for (int i=v.size()-1; i>0; i--){
        if (v[i] != v[i-1]){
            cout << "The second largest number is " << v[i-1];
            return;
        }
    }
    cout << "All elements are same";
}

int main(){
    
    vector<int> a = {1, 2, 57, 20, 5};
    vector<int> b = {8, 4, 42, 35, 12};
    vector<int> c = {43, 81, 4, 81, 43, 4, 43, 4, 81, 4};
    vector<int> d = {3,3,3,3};

    // int Le = larElement(a);
    // cout << Le << endl;

    // int ae = avgE(a);
    // cout << ae << endl;

    // reverseA(a);

    // countEO(a);

    // linearSearch(a,56);

    // bubbleSort(a);

    // mergeSort(a,b);

    elementFreq(c);

    // removeDuplicates(c);

    // secondLargest(c);


    return 0;
}