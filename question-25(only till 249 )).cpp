#include<iostream>
using namespace std;
int main(){
    int d_num;
    cout << "Enter the decimal no :";
    cin >> d_num;
    string result = "";

    int ans = d_num / 16 ;
    int rem = d_num % 16;
    cout << rem << " ";

    if(ans < 9 ){
        result += to_string(ans);

    }else{
        result += 'A' + (ans - 10);
    }


    if(rem < 9 ){
        result += to_string(rem);

    }else{
        result += 'A' + (rem -10);
    }

    cout << result;

    return 0;


}