#include<iostream>
using namespace std;
int fun(int arr[], int n, int k)
{
  for(int i=0; i<n;i++)
  {
     arr[k]=arr[i]-i-1;
  }
  return arr[k];
}

int main()
{
  int arr[]={2,3,4,7,11,12};
  int n=6;
  int k;
  cout<<"enter the kth missing number: ";
  cin>>k;
  cout<<fun(arr,n,k);

  return 0;
}