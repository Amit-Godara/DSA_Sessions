#include<iostream>
using namespace std;
int main(){
  int arr[] = {11, 23, 43, 34, 5};
  int sum = 0;
  int s = sizeof(arr)/sizeof(arr[0]);
  for(int i =0;i<s;i++){
    sum = sum + arr[i];
    }
  cout << "Sum of all elements in the array is: "<< sum << endl;
  return 0;
}
