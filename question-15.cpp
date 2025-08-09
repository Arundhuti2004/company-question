#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    int n;
    cout << "Enter the no of array element :";
    cin >> n;
    int arr[n];
    int sum;
    int con = 0;
    cout << "Enter the value of sum :";
    cin >> sum;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    unordered_map<int, int> mpp(n);

    for (auto i : arr)
    {
        mpp[arr[i]]++;
    }

    for (int i = 0; i < n; i++)
    {
        int extra = sum - arr[i];
        if (mpp.find(extra) != mpp.end())
        {
            con = 1;
            break;
        }
    }

    if (con == 1)
    {
        cout << "true";
    }
    else
    {
        cout << "false";
    }

    return 0;
}