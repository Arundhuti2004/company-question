#include<iostream>
using namespace std;

int arr[12] = {31 , 28 , 31 , 30 , 31 , 30 , 31 , 31 , 30 , 31 , 30 , 31 };

int main(){

    string date;
    cout << "Enter the date (dd-mm-yyyy)";
    cin >> date;

    int day = stoi(date.substr(0,2));
    int month = stoi(date.substr(3,2));
    int year = stoi(date.substr(6,4));


    if(month >= 1 && month <= 12){
        cout << arr[month-1];
    }

    return 0;
}
