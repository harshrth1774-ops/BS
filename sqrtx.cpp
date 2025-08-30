#include<iostream>
using namespace std;

int sqrt(int x)
{
  int start=0,end=x,ans;
  while(start<=end)
  {
    int mid=start+(end-start)/2;

    if(mid * mid == x)
    {
       ans=mid;
       break;
    }
    else if(mid * mid > x)
    {
      end=mid-1;
    }
    else
    {
      ans=mid;
      start=mid+1;
    }
  }
  return ans;
  
}
int main()
{
  int x;
  cout<<"enter the number: ";
  cin>>x;
  
  cout<<sqrt(x); 
  
}