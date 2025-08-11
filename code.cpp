#include<iostream>
#include<vector>
#include<list>
using namespace std;

int main() {
    // vector<int> vec = {1, 2, 3, 4, 5};
    // vector<int>::iterator it;
    // for(it = vec.begin(); it != vec.end(); it++) {
    //     cout << *(it)<< " ";
    // }
    // vector<int>::reverse_iterator it;
  //   for(auto it = vec.rbegin(); it != vec.rend(); it++) {
  //       cout << *(it)<< " ";
  //   }
  //   cout << endl;
  // return 0;
  list<int> l = {1,2,3,4,5};

  for(int val : l) {
    cout<<val<<" ";
  }
  cout<<endl;
  return 0;
}