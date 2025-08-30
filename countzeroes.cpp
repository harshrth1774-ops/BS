#include<iostream>
using namespace std;

int fun(int arr[], int n)
{
    int start = 0, end = n - 1;
    int first = -1, second = -1;

    // Find first occurrence of 0
    while(start <= end)
    {
        int mid = start + (end - start) / 2;

        if(arr[mid] == 0)
        {
            first = mid;
            end = mid - 1; // go left
        }
        else // arr[mid] == 1
        {
            start = mid + 1;
        }
    }

    // Find last occurrence of 0
    start = 0;
    end = n - 1;
    while(start <= end)
    {
        int mid = start + (end - start) / 2;

        if(arr[mid] == 0)
        {
            second = mid;
            start = mid + 1; // go right
        }
        else // arr[mid] == 1
        {
            start = mid + 1;
        }
    }

    if(first == -1 || second == -1)
        return 0;
        
    return (second - first + 1);
}

int main()
{
    int arr[] = {1,1,1,1,1,1,1,1,1,0,0,0};
    int n = 12;
    cout << fun(arr, n);
  
    return 0;
}
    