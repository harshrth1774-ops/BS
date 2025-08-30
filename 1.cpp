#include<iostream>
using namespace std;

void fun(int arr[],int n,int key)
{
  int start=0,end=n-1;
  int first=-1,second=-1;

  //first occurence
  while(start<=end)
  {
    int mid = (start+end)/2;

    if(arr[mid]==key)
    {
      first=mid;
      end=mid-1;
    }

    else if(arr[mid]<key)
    {
      start = mid+1;
    }
    else
    end=mid -1;
  }
    
  start=0;
  end=n-1;
  //second occurtence
  while(start<=end)
  {
    int mid= (start + end)/2;

    if(arr[mid]==key)
    {
      second=mid;
      start=mid+1;
    }
    else if(arr[mid] < key)
    {
      start=mid+1;
    }
    else
    {
      end=mid-1;
    }
  }
  cout<<"first occurence: "<<first;
  cout<<"second occurence: "<<second;
}
int main()
{
  int arr[]={5,7,7,8,8,10};
  int n=6;
  int key=8;
  fun(arr,n,key);

}