//the question is we have an vector in which every element is repeted twice except one element and we have to find that element ex. the vector is {1,2,3,4,5,6,1,2,3,4,5} and the output will be 6
//we are going to use the xor operator to solve this problem, num^num = 0 and num^0 = num
#include<iostream>
#include<vector>
using namespace std;

int main(){
  vector<int> vac = {1,2,3,4,5,6,1,2,3,4,5};
  int ans = 0;
  for(int i : vac){
     ans = ans^i;
  }
  cout<< ans << endl;

}