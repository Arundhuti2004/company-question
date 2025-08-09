#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int num;
    cout << "Enter the number :";
    cin >> num;
    int cnt = 0;
    int sum = 0;
    int temp = num;

    while (num)
    {
        cnt++;
        num = num / 10;
    }

    num = temp;

    while (num)
    {
        int l_digit = num % 10;
        sum += pow(l_digit, cnt);
        num = num / 10;
    }
    num = temp;

    if (sum == num)
    {
        cout << "True";
    }
    else
    {
        cout << "False";
    }
    return 0;
}