// #include<iostream>
// using namespace std;
// int max(int arr[],int s){
//   int max = arr[0];
//   int index = 0;
//   for(int i=0;i<s;i++){
//     if(arr[i]>max){
//       max = arr[i];
//       index = i;
//     }
//   }
//   return index;
// }

// int min(int arr[],int s){
//   int min = arr[0];
//   int index = 0;
//   for(int i=0;i<s;i++){
//     if(arr[i]<min){
//       min = arr[i];
//       index = i;
//     }
//   }
//   return index;
// }
// int main(){
//   int arr[] = {11,12,13,14,15};
//   int s = sizeof(arr)/sizeof(arr[0]);
//   int maxi = max(arr,s);
//   int mini = min(arr,s);
//   swap(arr[maxi],arr[mini]);
//   cout<<"Array after swaping the maximum and minimum element: "<<endl;
//   for(int i=0;i<s;i++){
//     cout<<arr[i]<<" ";
//   }
  
// }




#include <iostream>
using namespace std;

int main() {
    int arr[] = {11, 12, 13, 14, 15};
    int s = sizeof(arr) / sizeof(arr[0]);
    
    int maxIdx = 0, minIdx = 0;
    for (int i = 1; i < s; i++) {
        if (arr[i] > arr[maxIdx]) maxIdx = i;
        if (arr[i] < arr[minIdx]) minIdx = i;
    }

    swap(arr[maxIdx], arr[minIdx]);

    cout << "Array after swapping max and min: ";
    for (int x : arr) cout << x << " ";
}
