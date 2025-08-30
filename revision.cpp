#include<iostream>
using namespace std;
int fun(int arr[], int n)
{
  int start=0, end=n-1, mid;
  int first=-1, second=-1;

  while(start<=end)
  {
    mid=start+(end-start)/2;

    if(arr[mid]==0)
    {
      first=mid;
      end=mid-1;
    }
    else
    start=mid+1;
  }

  //second
  start=0,end=n-1;

  while(start<=end)
  {
    mid=start+(end-start)/2;

    if(arr[mid]==0)
    {
      second=mid;
      end=mid-1;
    }
    else
    start=mid+1;
  }
  if(first==-1 || second==-1)
  {
    return 0;
  }
  return second - start +1;
}
int main()
{
  int arr[]={1,1,1,1,1,1,1,0,0,0};
  int n=10;
  cout<<fun(arr,n);


  return 0;
}