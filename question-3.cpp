// gcd of two number

#include<iostream>
using namespace std;

int gcd(int num1 , int num2){
    if(num2 == 0) return num1;
    int result = gcd(num2 , num1 % num2);
    return result;
}
int main(){
    int num1 ;
    int num2 ;
    cout << "Enter the num1 and num2 :";
    cin >> num1 >> num2;

    cout << gcd(num1 , num2);
    return 0;




}