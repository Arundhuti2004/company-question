#include<iostream>
#include<vector>
using namespace std;
int main(){

    int num;
    cout << "Enter the num : ";
    cin >> num;
    vector<int>v;

    while(num){
        int n = num % 10;
         num = num / 10;
        v.push_back(n);
    }

    int size = v.size();

    for(int i = size - 1 ; i >= 0 ; i--){
        cout << v[i] << " ";
    }

    return 0;
}
