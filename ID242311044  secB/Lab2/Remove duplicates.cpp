#include<iostream>
using namespace std;
int main()
{
    int size;
    cin>>size;
    int arr[size];
    for(int i=0; i<size; i++)
    {
        cin>>arr[i];
    }
    for(int i=0; i<size; i++)
    {
        bool found=false;
        for(int j=0;j<i;j++)
        {
            if(arr[i]==arr[j])
            {
              bool  found=true;
                break;
            }
        }
        if(!found)
        {
            cout<<arr[i]<<"";
        }
    }
    return 0;
}
