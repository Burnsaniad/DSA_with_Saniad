#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
  string str;
  int age;
  int id;
  };
  
class Identity : public Student{
public:
  string name;
  Identity(int i, string s, int a, string u){
    id = i;
    name = s;
    age = a;
    str = u;
  }
};
void identy(Identity i){
    cout<<i.id<<" "<<i.name<<" "<<i.age<<" "<<i.str<<endl;
  }

int main() {
  Identity i1(4, "Saniad", 22, "Top");
  identy(i1);
  return 0;
}



