#include<iostream>
using namespace std;

int SumOfDigit(int n){
  int sum=0;
  while(n!=0){
    int rem = n%10;
    sum = sum + rem;
    n = n/10;
  }
  return sum;
}

int main(){
  int n;
  cout<<"Enter a number: ";
  cin>>n;
  cout<<"Sum of digits of "<<n<<" is "<<SumOfDigit(n)<<endl;
  return 0;
} 