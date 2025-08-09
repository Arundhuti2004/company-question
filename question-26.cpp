#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int b_num;
    cout << "Enter the binary number :";
    cin >> b_num;
    int cnt = 0;
    int result = 0;

    while (b_num)
    {
        int multi = 1;
        int sum = 0;

        int rem = b_num % 10;
        sum += pow(2, cnt);
        multi = rem * sum;
        result += multi;
        b_num = b_num / 10;
        
        cnt++;
    }

    cout << result;
    return 0;
}