#include<iostream>
using namespace std;
int main(){
  int arr[] = {11,12,11,14,16,14};
  int s = sizeof(arr)/sizeof(arr[0]); 
  for(int i=0;i<s;i++){
    for(int j=i+1;j<s;j++){
      if(arr[i] == arr[j]){
        cout<<arr[i]<<" is duplicate element in the array."<<endl;
        break;
      }
    }
  }
}