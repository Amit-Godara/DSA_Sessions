// #include<iostream>
// using namespace std;
// int main(){
//   int arr[] = {11,12,13,14,15,16};
//   int s = sizeof(arr)/sizeof(arr[0]);
//   for(int i=0;i<s/2;i++){
//     int temp = arr[i];
//     arr[i] = arr[s-i-1];
//     arr[s-i-1] = temp;
//   }
//   for(int i=0;i<s;i++){
//     cout<<arr[i]<<" ";
//   }
// }

//this is the another way to reverse an array and this works fine
#include<iostream>
using namespace std;
int main(){
  int arr[] = {11,12,13,14,15,16};
  int s = sizeof(arr)/sizeof(arr[0]);
  int start = 0;
  int end = s-1;
  while(start<end){
    swap(arr[start],arr[end]);
    start++;
    end--;
  }
  for(int i=0;i<s;i++){
    cout<<arr[i]<<" ";
  }
}