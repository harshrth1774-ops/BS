#include<iostream>
using namespace std;

int fun(int arr[], int n, int target)
{
  int start=0, end= n-1, mid, index= n;

  while(start<=end)
  {
    mid= start + (end-start)/2;

    if(arr[mid]== target)
    {
      index=mid;
      break;
    }
    else if(arr[mid]>target)
    {
      index=mid;
      end=mid -1;
    }
    else
    {
    start=mid+1;
  }
}
  return index;
}

int main()
{
  int arr[]={1,4,6,8,10,14,16,18};
  int n=8;
  int target=5;
  cout<<fun(arr,n,target);
  
  return 0;
}
