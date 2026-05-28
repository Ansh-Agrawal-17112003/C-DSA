#include <iostream>
#include <algorithm>
using namespace std;

// 1. Using 2-pointer approach
void reverseArray(int arr[],int size)
{
    int l=0,h=size-1;
    while(l<h)
    {
        swap(arr[l++],arr[h--]);
    }
    return;
}

//                  OR

// 2. Using reverse function of STL library
void reverseArray(int arr[],int size)
{
    reverse(arr,arr+size);
    return;
}


int main()
{
    int arr[100];
    int size;
    cout<<"Enter the size of the array: ";
    cin>>size;
    for(int i=0;i<size;i++)
    {
        cout<<"Enter the value of index "<<i<<":";
        cin>>arr[i];
    }
    reverseArray(arr,size);
    
    cout<<"The reverse array is: ";
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}