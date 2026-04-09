// #include<iostream>
// using namespace std;
// int main(){
//   int n;
//   cout<<"Enter the number of rows";
//   cin>>n;
//   for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//       cout<<'*'<<" ";
//     }
//     cout<<"\n";
//   }
//   return 0;
// }




//triangle with numbers
// #include<iostream>
// using namespace std;
// int main(){
//   int n;
//   cout<<"Enter the number of rows";
//   cin>>n;
//   for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//       cout<<i<<" ";
//     }
//     cout<<"\n";
//   }
//   return 0;
// }





//reverse triangle with numbers
// #include<iostream>
// using namespace std;
// int main(){
//   int n;
//   cout<<"Enter the number of rows";
//   cin>>n;
//   for(int i=0;i<n;i++){
//     for(int j=i+1;j>0;j--){
//       cout<<j<<" ";
//     }
//     cout<<"\n";
//   }
//   return 0;
// }



//floyd's triangle program
// #include<iostream>
// using namespace std;
// int main(){
//   int n,num=1;
//   cout<<"Enter the number of rows";
//   cin>>n;
//   for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//       cout<<num<<" ";
//       num++;
//     }
//     cout<<"\n";
//   }
//   return 0;
// }



//Inverted triangle program
// #include<iostream>
// using namespace std;
// int main(){
//   int n;
//   cout<<"Enter the number of rows";
//   cin>>n;
//   for(int i=0;i<n;i++){
//     for(int j=0;j<i;j++){
//       cout<<" ";//space
//     }
//     for(int j=0;j<n-i;j++){
//       cout<<(i+1);
//     }
//     cout<<"\n";
//   }
//   return 0;
// }



// #include<iostream>
// using namespace std;
// int main(){
//   int n;
//   cout<<"Enter the number of rows";
//   cin>>n;
//   for(int i=0;i<n;i++){
//     for(int j=0;j<i;j++){
//       cout<<" ";//space
//     }
//     for(int j=0;j<n-i;j++){
//       cout<<(i+1)<<" ";
//     }
//     cout<<"\n";
//   }
//   return 0;
// }





//Square pattern with ABC
// #include<iostream>
// using namespace std;
// int main(){
//   int n;
//   cout<<"Enter the number of rows: ";
//   cin>>n;
//   char a = 'A';
//   for(int i=0;i<n;i++){
//     for(int j=0;j<n;j++){
//       cout<<a<<" ";
//     }
//     a++;
//     cout<<endl;
//   }
//   return 0;
// }

//Different square pattern with ABC
// #include<iostream>
// using namespace std;
// int main(){
//   int n;
//   cout<<"Enter the number of rows: ";
//   cin>>n;
//   for(int i=0;i<n;i++){
//     for(int j=0;j<n;j++){
//       char a = 'A'+i+j;
//       cout<<a<<" ";
//     }
//     cout<<endl;
//   }
//   return 0;
// }




//Triangle pattern with ABC
// #include<iostream>
// using namespace std;
// int main(){
//   int n;
//   cout<<"Enter the number of rows: ";
//   cin>>n;
//   char a ='A';
//   for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//       cout<<a<<" ";
//     }
//     a++;
//     cout<<endl;
//   }
// }

// #include<iostream>
// using namespace std;
// int main(){
//   int n;
//   cout<<"Enter the number of rows: ";
//   cin>>n;
//   for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//       char a ='A'+(i-1)+(j-1);
//       cout<<a<<" ";
//       a++;
//     }
//     cout<<endl;
//   }
// }

#include<iostream>
using namespace std;
int main(){
  int n;
  cout<<"Enter the number of rows: ";
  cin>>n;
  for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
       char a ='D'-(i-1)-(j-1);
      cout<<a<<" ";
      a++;
    }
    cout<<endl;
  }
}