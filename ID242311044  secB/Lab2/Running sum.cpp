#include<iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n], runningsum[n];

    cout << "Enter array elements:\n";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    runningsum[0] = arr[0];
    for(int i = 1; i < n; i++)
    {
        runningsum[i] = runningsum[i - 1] + arr[i];
    }

    cout << "Running sum: ";
    for(int i = 0; i < n; i++)
    {
        cout << runningsum[i] << " ";
    }

    cout << endl;
    return 0;
}

