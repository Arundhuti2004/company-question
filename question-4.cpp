//find if number is prime or not if number is prime print number is prime and print square root of the number up to two decimial points precision

#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
int main(){

    int num;
    cout << "Enter the num :";
    cin >> num;
    bool isprime = false;

    if(num >= 2) isprime = true;

    for(int i = 2 ; i <= num /2 ; i++){
        if(num % i == 0){
            isprime = false;
            
        }
    } 

    if (isprime == true){

        cout << num << " is a prime number " << fixed << setprecision(2) << sqrt(num);


    }else{
        cout << num << " is not prime number ";
    }




    return 0;
}