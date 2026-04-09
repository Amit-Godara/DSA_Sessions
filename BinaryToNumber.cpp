#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"Enter a number: ";
  cin>>n;
  while(n>0){
    int rem = n%2;
    cout<<rem;
    n = n/2;
  }
}