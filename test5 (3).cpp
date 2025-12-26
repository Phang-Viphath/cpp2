#include <iostream>
#include <iomanip>
using namespace std;
    class Person {
        private:
            int ID;
            string Name,Sex,DOB;
        public:
            Person() {
                ID,Name,Sex,DOB;
            }
            Person(int id,string name,string sex,string dob) {
                ID=id;
                Name=name;
                Sex=sex;
                DOB=dob;
            }
            void Input() {
                cout<<"Enter ID: ";
                cin>>ID;
                cin.ignore();
                cout<<"Enter Name: ";
                getline(cin, Name);
                cout<<"Enter Sex: ";
                getline(cin, Sex);
                cout<<"Enter Dob : ";
                getline(cin, DOB);
            }
            void Output(){
                cout<<"+--------------------+"<<endl
                    <<"| ID   : "<<setw(10)<<ID<<"  |"<<endl
                    <<"+--------------------+"<<endl
                    <<"| Name : "<<setw(10)<<Name<<"  |"<<endl
                    <<"+--------------------+"<<endl
                    <<"| Sex  : "<<setw(10)<<Sex<<"  |"<<endl
                    <<"+--------------------+"<<endl
                    <<"| DOB  : "<<setw(10)<<DOB<<"  |"<<endl
                    <<"+--------------------+"<<endl;
            }
        };
int main() {
    system("cls");
    system("color a");
    Person opj;
    opj.Input();
    opj.Output();
    return 0;
}