//to find the size of the vector we use size() function
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//   vector<int> vec = {1,2,3,4,5,6};
//   cout<<"Size of the vector is: "<<vec.size()<<endl;
// }

//to add the new element in the vector we use push_back() function and this function is add the value at the end of the vector
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//   vector<int> vec;

//   cout<<"Size of the vector adding the element is: "<<vec.size()<<endl;
//   vec.push_back(10);
//   vec.push_back(20);
//   cout<<"Size of the vector after adding the element is: "<<vec.size()<<endl;
//   for(int i : vec){
//     cout<< i << endl;
//   }
// }



//to remove the last element of the vector we use pop_back() function
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//   vector<int> vec;
//   cout<<"Size of the vector adding the element is: "<<vec.size()<<endl;
//   vec.push_back(10);
//   vec.push_back(20);
//   cout<<"Size of the vector after adding the element is: "<<vec.size()<<endl;
//   vec.pop_back();
//   cout<<"Size of the vector after removing the element is: "<<vec.size()<<endl;
//   for(int i : vec){
//     cout<< i << endl;
//   }
// }


//to print the first value of the vector we use front() function
//to print the last value of the vector we use back() function
// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//   vector<int> vec = {1,2,3,4,5};
//   cout<<"First value of the vector is: "<<vec.front()<<endl;
//   cout<<"Last value of the vector is: "<<vec.back()<<endl;
// }


//we have another function to access the element of the vector that is at() function we can access the element at any index
#include<iostream>
#include<vector>
using namespace std;
int main(){
  vector<int> vec = {1,2,3,4,5};
  cout<<"First value of the vector is: "<<vec.at(0)<<endl;
  cout<<"Last value of the vector is: "<<vec.at(4)<<endl;
  cout<<"Last value of the vector is: "<<vec.at(2)<<endl;
}