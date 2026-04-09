// #include<iostream>
// using namespace std;
// int main(){
//   int arr[] = {11, 23, 43, 34, 5};
//   int c = arr[0];
//   int s = sizeof(arr)/sizeof(arr[0]);
//   for(int i =0;i<s;i++){
//     if(c<arr[i]){
//       c = arr[i];
//     }
//   }
//   cout << "Maximum element in the array is: " << c << endl;
//   return 0;
// }



//Index where the maximum element is found
#include<iostream>
using namespace std;
int main(){
  int arr[] = {11, 23, 43, 34, 5};
  int c = arr[0];
  int id = 0;
  int s = sizeof(arr)/sizeof(arr[0]);
  for(int i =0;i<s;i++){
    if(c<arr[i]){
      c = arr[i];
      id = i;
    }
  }
  cout << "Maximum element in the array is: " << c << endl;
  cout << "Index of maximum element in the array is: "<< id << endl;
  return 0;
}