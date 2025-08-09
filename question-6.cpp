#include<iostream>
using namespace std;

bool isprime(int num){

bool prime = false;

    if(num >= 2) prime = true;

    for(int i = 2 ; i <= num /2 ; i++){
        if(num % i == 0){
            prime = false;
            
        }
    }

    return prime;
} 
int main(){
    int start;
    int end;
    cout << "Enter the value of end and start :";
    cin >> start >> end ;
    int sum = 0;

    for(int i = start ; i <= end ; i++){
        if(isprime(i)){
            sum += i;
            
        }
    }

    cout << sum;
    return 0;
}