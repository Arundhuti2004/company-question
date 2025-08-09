#include<iostream>
using namespace std;
int main(){
    int num;
    cout << "Enter the number :";
    cin >> num;
    int sum = 1;

    for(int i = 2  ;i <= num / 2 ; i++){
        if(num % i == 0){
            sum += i;
        }
    }

    if(sum == num){
        cout << "True";
    }else{
        cout << "False";
    }

    return 0;
}