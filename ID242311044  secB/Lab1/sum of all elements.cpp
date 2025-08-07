#include<iostream>
using namespace std;
int main()
{
    int n,sum=0;
    cout<<"Enter array size:";
    cin>>n;
    int arr[n];
    cout<<"Enter array elements:"<<endl;
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
        sum+=arr[i];
    }
    cout<<"sum of array elements:"<<sum<<endl;
    return 0;
}
