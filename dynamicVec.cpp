#include <bits/stdc++.h>
using namespace std;

class Vector{
public:
  int size;
  int capasity;
  int* arr;

  Vector(){
    size = 0;
    capasity = 1;
    arr = new int[1];
  }
  void add(int element){
    if(size == capasity){
      capasity*=2;
      int* arr2 = new int[capasity];
      for(int i=0; i<size; i++){
        arr2[i] = arr[i];
      }
      delete[] arr;
      arr = arr2;
    }
    arr[size++] = element;
  }
  void print(){
    for(int i=0; i<size; i++){
      cout<<arr[i]<<" ";
    }
    cout<<endl;
  }
  int get(int index){
    if(index>size || index < 0){
      cout<< "Invalid index"<<endl;
      return -1;
    }else if(size == 0){
      cout<<"Empty array"<<endl;
      return -1;
    }
    return arr[index];
  }
};

int main(){
  Vector v;
  cout<<v.size<<" "<<v.capasity<<endl;
  v.add(5);
  v.print();
  cout<<v.size<<" "<<v.capasity<<endl;
  v.add(10);
  v.print();
  cout<<v.size<<" "<<v.capasity<<endl;
  v.add(15);
  v.print();
  cout<<v.size<<" "<<v.capasity<<endl;
  v.add(25);
  v.print();
  cout<<v.size<<" "<<v.capasity<<endl;
  v.add(35);
  v.print();
  cout<<v.size<<" "<<v.capasity<<endl;
  cout<<v.get(2);
  return 0;
}

