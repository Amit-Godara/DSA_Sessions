//vector is same as the array but it is dynamic in size like we can add element in the vector even the size is defined for example i created a vector of size 5 and then i add the element more then then the size of the vector

//For vector we use for each loop
#include<iostream>
#include<vector>
using namespace std;
int main(){
  //here are all the types of vector incilization
  // vector<int> vec;
  // vector<int> vec={1,2,3,4,5};
  // vector<int> vec(5,0);   //here 5 in the size of the vector and 0 is the default value at each index
  // vector<int> vec(5);//here 5 in the size of the vector and default value is 0 at each index

  vector<int> vec;
  for(int i=0;i<5;i++){
    cin>>vec[i];
  }
  for(int i : vec){//here i is not the index of the vector it is the value of the vector
    cout<< i << endl;
  }
  return 0;
}