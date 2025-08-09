// find the area  with two precision number of the circle where diameter is given

#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    float diameter ;
    cout << "Enter the diameter :";
    cin >> diameter;

    float radius = diameter / 2;

    float area = 3.14 * radius * radius;

    

    cout << fixed << setprecision(2) << area;


    return 0;
}
