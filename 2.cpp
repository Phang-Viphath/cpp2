#include <iostream>
using namespace std;
  class Person{
      protected:
          string id;
          string name;
          string dob;
      public:
          Person(){
              id;
              name;
              dob;
          }
          Person(string id,string name,string dob){
              this->id=id;
              this->name=name;
              this->dob=dob;
          }
          void Input(){
              cout<<"Enter ID : ";
              cin>>id;
              cout<<"Enter Name : ";
              cin>>name;
              cout<<"Enter Dob : ";
              cin>>dob;
          }
          void Output(){
              cout<<"ID : "<<id<<endl;
              cout<<"Name : "<<name<<endl;
              cout<<"Dob : "<<dob<<endl;
          }
  };
  class Student:public Person{
      private:
          string sid;
      public:
          Student():Person(){
            //   student_id;
          }
          Student(string id,string name,string dob,string sid):Person(id,name,dob){
              this->sid=sid;
          }
          void Input(){
              Person::Input();
              cout<<"Enter ID : ";
              cin>>sid;
          }
          void Output(){
              Person::Output();
              cout<<"ID : "<<sid<<endl;
          }
  };
int main() {
    Student s;
    s.Input();
    s.Output();
    return 0;
}
