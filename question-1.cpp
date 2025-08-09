// factorial of any number
#include<iostream>
using namespace std;

int fact(int num){

    if( num == 0 || num == 1){
         return 1;
    }
    int result = num * fact(num - 1);
    return result;
    
}
int main(){
    int num;
    cout << "Enter the number :";
    cin >> num;
    
    cout << fact(num);

    return 0;
}
