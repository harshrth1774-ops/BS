#include<iostream>
using namespace std;

int peakIndexMountain(int arr[], int n)
{
  int ans=arr[0];
  for(int i=0; i<n; i++)
  {
    if(arr[i]>ans)
    {
      ans=i;
    }
  }
  return ans;
} 
int main()
{
  int arr[]={2,4,6,8,10,8,5};
  int n=7;

  cout<<peakIndexMountain(arr,n);
  return 0;
}