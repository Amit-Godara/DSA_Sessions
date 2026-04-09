#include<iostream>
#include<stack>
#include<vector>

using namespace std;
int main(){
  int arr[5] = {6,8,0,1,3};

  vector<int>ans(5,0);
  stack<int>s;

  for(int i=4;i>=0;i--){
    while(s.size()>0 && arr[i]>=s.top()){
      s.pop();
    }

    if(s.size()==0){
      ans[i]=-1;
    }else{
      ans[i]=s.top();
    }
    s.push(arr[i]);
  }

  for(int val:ans){
    cout<<val<<" ";
  }
}