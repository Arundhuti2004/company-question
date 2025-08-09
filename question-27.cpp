#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "enter the value of n : ";
    cin >> n;
    int fn[n];
    fn[0] = 0;
    fn[1] = 1;
    cout << fn[0] << " " << fn[1] << " ";

    for(int i = 2 ; i <= n ; i++){
        fn[i] = fn[i -1] + fn[i -2];
        cout << fn[i] << " ";
    }

    return 0;
}