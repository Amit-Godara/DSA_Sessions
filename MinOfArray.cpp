// #include<iostream>
// using namespace std;
// int main(){
//   int arr[] = {11, 23, 43, 34, 5};
//   int c = arr[0];
//   int s = sizeof(arr)/sizeof(arr[0]);
//   for(int i =0;i<s;i++){
//     if(c>arr[i]){
//       c = arr[i];
//     }
//   }
//   cout << "Minimum element in the array is: " << c << endl;
//   return 0;
// }



//index where the minimum element is found
#include<iostream>
using namespace std;
int main(){
  int arr[] = {11, 23, 43, 34, 5};
  int c = arr[0];
  int id = 0;
  int s = sizeof(arr)/sizeof(arr[0]);
  for(int i =0;i<s;i++){
    if(c>arr[i]){
      c = arr[i];
      id = i;
    }
  }
  cout << "Minimum element in the array is: " << c << endl;
  cout << "Index of minimum element in the array is: "<< id << endl;
  return 0;
}