#include<iostream>
using namespace std;

int main(){
  int stack[1000];
  int top=-1;
  int choice;
  while (cin>>choice)
  {
    if(choice==1){
      int x;
      cin>>x;
      stack[++top]=x;
    }
    else if(choice==2){
      if(top==-1){
        cout<<"Stack is empty"<<endl;
      }else{
        top--;
      }
    }
    else if(choice==3){
      if(top==-1){
        cout<<"Maximum element: -1"<<endl;
      }else{
        int mx = stack[0];
        for(int i=1;i<=top;i++){
          if(stack[i]>mx) mx=stack[i];
        }
        cout<<"Maximum element: "<<mx<<endl;
      }
    }
    else if (choice==4)
    {
      if(top==-1){
        cout<<"Stack is empty"<<endl;
      }else{
        for(int i=top;i>=0;i--){
          cout<<stack[i]<<" ";
        }
        cout<<endl;
      }
    }
    else if(choice==5){
      return 0;
    }
    else{
      cout<<"Invalid choice"<<endl;
    }
    
  }
  
}