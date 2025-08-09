#include<iostream>
using namespace std;
int main(){

    int n1; // rows
    int n2; // columns
    cout << "Enter the num of rows and cols:";
    cin >> n1 ;
    cin >> n2;

    for(int i = 0 ; i < n1 ; i++){
        for(int j = 0 ; j < n2 ; j++){
            if(i == 0 || i == n1 -1 || j == 0 || j == n2 -1){
                cout << 1 << " ";
            }else{
                cout << 0 << " ";
            }
        }
        cout << endl;
    }



    return 0;
}
