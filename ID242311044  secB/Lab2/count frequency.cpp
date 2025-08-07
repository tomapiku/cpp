#include<iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int arr[n];
    bool visited[n];
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
        visited[i]=false;
    }
    for(int i = 1; i < n; i++)
    {
        if(visited[i]==true)
            continue;
        int count=1;
         for(int j = i+1; j < n; j++)
         {
             if(arr[i]== arr[j])
             {
                 count++;
                 visited[j]=true;
             }
         }
         cout<<arr[i]<<"occurs"<<endl;
         cout<<arr[i]<<"times"<<endl;
    }
    return 0;


}

