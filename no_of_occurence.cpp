#include<iostream>
using namespace std;
int occurence(int arr[],int n, int key)
{
  //first
  int start=0, end=n-1,first=-1,second=-1,ans=-1;

  while(start<=end)
  {
    int mid=start+(end-start)/2;

    if(arr[mid]==key)
    {
      first=mid;
      end=mid-1;
    }
    else if(arr[mid] < key)
    start=mid+1;

    else
    end=mid-1;
  }

  //second
  start=0, end=n-1;

  while(start<=end)
  {
    int mid=start+(end-start)/2;
    
    if(arr[mid]==key)
    {
       second=mid;
       start=mid+1;
    }
    else if(arr[mid]< key)
    start=mid+1;

    else{
    end=mid-1;
    }
    ans=(second-first)+1;
    return ans;
  }
int main()
{
  int arr[]={1,1,2,2,2,2,3};
  int n=7;
  int key=3;

  cout<<occurence(arr,n,key);
}