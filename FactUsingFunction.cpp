//Function are always stored in the stack memory


#include<iostream>
using namespace std;

int printFact(int a){
  int fact=1;
  for(int i=1;i<=a;i++){
    fact = fact*i;
  }
  cout<<"Factorial of "<<a<<" is "<<fact<<endl;
}

int main(){
  int a;
  cout<<"Enter a number: ";
  cin>>a;
  cout<<"Hello World"<<endl;
  printFact(a);
  return 0;
}