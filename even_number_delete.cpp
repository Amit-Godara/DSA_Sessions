#include<iostream>
using namespace std;

struct Node{
  int data;
  struct Node* next;
};
struct Stack{
  struct Node* top;
};

void push(Stack* st,int val){
  Node* newNode = new Node();
  newNode->data = val;
  newNode->next=st->top;
  st->top=newNode;
}

void printStack(Stack* st){
  Node* temp = st->top;
  while (temp!=nullptr)
  {
    cout<<temp->data<<" ";
    temp=temp->next;
  }
  cout<<endl;
}

void deleteEven(Stack* st){
  Node* temp = st->top;
  Node* prev=nullptr;

  while (temp!=nullptr)
  {
    if(temp->data%2==0){
      Node* del=temp;
      if(prev==nullptr){
        st->top=temp->next;
        temp=temp->next;
      }else{
        prev->next=temp->next;
        temp=temp->next;
      }
      delete del;
    }else{
      prev=temp;
      temp=temp->next;
    }
  }
  
}

int main(){
  struct Stack* stack = (struct Stack*)malloc(sizeof(struct Stack));
  stack->top=nullptr;

  int n,ele;
  cin>>n;
  for(int i=0;i<n;i++){
    cin>>ele;
    push(stack,ele);
  }

  printStack(stack);

  deleteEven(stack);

  printStack(stack);
}