#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    string haxa = "0123456789ABCDEF";
    string result = "";
    int d_num;
    cout << "Enter the decimal number :";
    cin >> d_num;

    while(d_num){
        int rem = d_num % 16;
        result = haxa[rem] + result;
        d_num = d_num / 16;

    }

    //reverse(result.begin() , result.end());

    cout << result;
    return 0;
}