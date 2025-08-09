#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter the no of size of an array :";
    cin >> n;

    int arr[n];
    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }

    
    return 0;
}