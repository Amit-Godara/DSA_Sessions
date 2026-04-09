#include<iostream>
using namespace std;

class heap{
  public:
  int arr[100];
  int size;
  heap(){
    arr[0]=-1;
    size=0;
  }

  void insertion(int val){
    size = size+1;
    int index = size;

    arr[index]=val;

    while (index>1){
      int parent = index/2;
      if(arr[parent]<arr[index]){
        swap(arr[parent],arr[index]);
        index = parent;
      }else{
        return;
      }
    }   
  }

  void del(){
    if(size==0){
      cout<<"heap is empty"<<endl;
    }else{
      swap(arr[1],arr[size]);
      size--;

      int i=1;
      while (i<size)
      {
        int left = 2*i;
        int right = 2*i+1;
        
        if(left<size && arr[i]<arr[left]){
          swap(arr[i],arr[left]);
          i=left;
        }else if(right<size && arr[i]<arr[right]){
          swap(arr[i],arr[right]);
          i=right;
        }else{
          return;
        }
        
      }
      
    }
  }

  void print(){
    for(int i=1;i<=size;i++){
      cout<<arr[i]<<" ";
    }
  }
};

int main(){
  heap h;
  h.insertion(50);
  h.insertion(55);
  h.insertion(53);
  h.insertion(52);
  h.insertion(54);
  cout<<"Heap before deleting the element from the top"<<endl;
  h.print();
  cout<<endl;
  cout<<"Heap after deletin the element from the top"<<endl;
  h.del();
  h.print();
}