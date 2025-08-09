#include<iostream>
using namespace std;
int main(){

    int num1; 
    int num2;
    int num3;
    int num4;
   


    cout << "Enter the num1 , num2 , num3 , num4 :";
    cin >> num1 >> num2 >> num3 >> num4;

    int smallest = num1;

    if(num2 < smallest){
        smallest = num2;
    }
    if(num3 < smallest){
        smallest = num3;
    }
    if(num4 < smallest){
        smallest = num4;
    }


    cout << smallest;


    



    return 0;
}