#include<iostream>
using namespace std;
int main()
{
    int size;
    cout<<"Enter array size:";
    cin>>size;
    int arr[size];
    cout<<"Enter array elements:\n";
    for(int i=0; i<size;i++)
    {
        cin>>arr[i];
    }
    int first=arr[0];
    int second=-1;
    for(int i=1; i<size;i++)
    {
        if(arr[i]>first)
        {
            second= first;
            first=arr[i];
        }
        else if(arr[i]<first && arr[i]>second)
        {
            second=arr[i];
        }
    }
    cout<<"second largest:"<<second<<endl;

    return 0;
}

