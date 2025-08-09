#include<iostream>
#include<math.h>
using namespace std;
int main(){

    int num;
    cout << "Enter the value of num :";
    cin >> num;
    int sq = sqrt(num);
    cout << sq << " " <<  sq *sq << " " ;

    if(sq * sq == num){
        cout << "success";
    }else{
        cout << "failure";
    }

    return 0;
}