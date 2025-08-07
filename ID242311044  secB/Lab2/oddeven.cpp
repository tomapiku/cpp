#include<iostream>
using namespace std;
int main()
{
    int a[100],size,i,even=0,odd=0;
    cout<<"Enter array size:";
    cin>>size;
    cout<<"Enter array elements:\n";
    for(i=0; i<size; i++)
    {
        cin>>a[i];
    }
    for(i=0;i<size;i++)
    {
        if(a[i]%2==0)
            even++;
        else
            odd++;
    }
    cout<<"Even number:"<<even<<endl;
    cout<<"odd number:"<<odd<<endl;
    return 0;

}
