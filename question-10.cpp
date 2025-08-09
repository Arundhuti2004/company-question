#include<iostream>
using namespace std;
int main(){

    int num1; 
    int num2;
    int num3;
   
   


    cout << "Enter the num1 , num2 , num3 :";
    cin >> num1 >> num2 >> num3 ;

    int biggest = num1;

    if(num2 > biggest){
        biggest = num2;
    }
    if(num3 > biggest){
        biggest = num3;
    }
    


    cout << biggest;


    



    return 0;
}