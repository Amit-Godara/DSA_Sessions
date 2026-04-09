#include<iostream>
using namespace std;
int main(){
  int arr[] = {1,2,3,4,5};
  int s = sizeof(arr)/sizeof(arr[0]);
  for(int st = 0;st<s;st++){
    for(int end=st;end<s;end++){
      for(int i=st;i<=end;i++){
        cout<<arr[i];
      }
      cout<<" ";
    }
    cout<<endl;
  }
}