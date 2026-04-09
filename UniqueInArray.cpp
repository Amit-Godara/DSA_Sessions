#include<iostream>
using namespace std;
int main(){
  int arr[] = {11,12,11,14,16,14};
  int s = sizeof(arr)/sizeof(arr[0]); 
  for (int i = 0; i < s; i++) {
        int count = 0;
        for (int j = 0; j < s; j++) {
            if (arr[i] == arr[j])
                count++;
        }
        if (count == 1)
            cout<<arr[i]<<" ";
    }
}




