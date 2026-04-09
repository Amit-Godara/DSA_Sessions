// #include<iostream>
// #include<vector>
// using namespace std;
// #include<stack>

// class Stack{
//   vector<int> v;
//   public:
//   void push(int val){
//     v.push_back(val);
//   }
//   void pop(){
//     v.pop_back();
//   }
//   int top(){
//     return v[v.size()-1];
//   }
//   bool empty(){
//     return v.size()==0;
//   }
// };


// int main(){
//   Stack s;
//   s.push(10);
//   s.push(20);
//   s.push(30);

//   while(!s.empty()){
//     cout<<s.top()<<" ";
//     s.pop();
//   }
//   return 0;
// }

//Using linked list

#include<iostream>
#include<list>
#include<vector>

using namespace std;

class Stack{
  list<int> l;
  public:

 void push(int val){
    l.push_front(val);
  }
  void pop(){
    l.pop_front();
  }
  int top(){
    return l.front();
  }
  bool empty(){
    return l.size()==0;
  }
};

int main(){
  Stack s;
  s.push(10);
  s.push(20);
  s.push(30);
  while(!s.empty()){
    cout<<s.top()<<" ";
    s.pop();
  }
}


