#include<iostream>
using namespace std;
int main(){
  int  maxSum = 0;
  int arr[] = {1,2,3,4,5};
  for(int st=0;st<5;st++){
    int sum =0;
    for(int end=st;end<5;end++){
      sum = sum + arr[end];
      maxSum = max(maxSum,sum);
    }
  }
  cout<<maxSum;
}