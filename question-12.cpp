#include<iostream>
using namespace std;
int main(){
    int num ;
    cout << "Enter the number :";
    cin >> num;
    int sum = 0;

    while(num){
        int n = num % 10;
        num = num / 10;
        sum += n;

    }

    cout << sum;
    return 0;
}