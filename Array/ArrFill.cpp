#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int arr[10];
    fill(arr, arr + 5, 23);       // 23 will be filled [a, a+5)
    fill(arr + 5, arr + 10, 100); // 100 will be filled [a+5, a+10)
    for (int i = 0; i < 10; i++)
    {
        cout << i<<"===" << arr[i];
        cout << endl;
    }

    return 0;
}