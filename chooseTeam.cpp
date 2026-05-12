#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
  string str;
  int age;
  int roll;
  float weight;
    
    Student(string str, int age, int roll, float weight){
      this->str = str;
      this->age = age;
      this->roll = roll;
      this->weight = weight;
    }
};
void print(Student* s){
    cout<<s->str<<" "<<s->age<<" "<<s->roll<<" "<<s->weight<<endl;
  }

int main() {
  Student s1("Saniad",22, 874, 63.5);
  Student s2("Ahad", 22, 567, 58.6);
  Student *s3 = new Student("Pom_Pom", 22, 877, 65.6);

  print(&s1);
  print(&s2);
  print(s3);
  return 0;
}



