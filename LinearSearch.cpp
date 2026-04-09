#include<iostream>
using namespace std;
int main(){
  int arr[6] = {11,12,13,15,16,34};
  int search = 15;
  for(int i =0;i<6;i++){
    if(arr[i] == search){
      cout<<"Element found at index: "<<i<<endl;
      break;
    }
  }
}