#include<iostream>
using namespace std;
int main (){
    system("cls");
    system("Color A");
    int id;
    string name,gender,address;
    float salary;
    cout<<"id : ";cin>>id;
    cout<<"Name : ";cin.ignore();getline(cin,name);
    cout<<"Gender : ";cin>>gender;
    cout<<"Address : ";cin.ignore();getline(cin,name);
    cout<<"Salary : ";cin>>salary;
    cout<<"----- Please Input -----"<<endl
        <<"ID :"<<id<<endl
        <<"Name :"<<name<<endl
        <<"Gender :"<<gender<<endl
        <<"Address :"<<address<<endl
        <<"Salary :"<<salary<<endl
        <<"------------------------"<<endl;
    return 0;
}
#include<iostream>
#include<iomanip>
using namespace std;
int main (){
    system("cls");
    system("Color A");
    float a1,b2;
    cout<<"Please Input Number1 : ";cin>>a1;
    cout<<"Please Input Number2 : ";cin>>b2;
    cout<<"----- Please Input -----"<<endl;
    cout<<"a1+b2 = "<<a1+b2<<endl
        <<"a1-b2 = "<<a1-b2<<endl
        <<"a1*b2 = "<<a1*b2<<endl
        <<"a1/b2 = "<<a1/b2<<endl;
    cout<<"------------------------"<<endl;
    return 0;
}
#include<iostream>
using namespace std;
int main (){
    system("cls");
    system("color a");

    char name[20];
    int password1,password2;
    cout<<"User Name : ";cin.getline(name,20);
    cout<<"Password : ";cin>>password1;
    cout<<"Confirm Password : ";cin>>password2;

    cout<<"======== Please Input ========"<<"\n"
        <<"User Name : "<<name<<"\n"
        <<"Password : "<<password1<<"\n"
        <<"Confirm Password : "<<password2<<"\n"
        <<"==============================";
    return 0;
}
#include<iostream>
#include<iomanip>
using namespace std;
int main (){
    system("cls");
    system("Color A");
    int x,y;
    cout<<"----- ETEC Center -----"<<endl;
    cout<<setw(13)<<"Input X = ";cin>>x;
    cout<<setw(13)<<"Input Y = ";cin>>y;
    cout<<"-----------------------"<<endl;
    cout<<setw(13)<<"X+Y = "<<x+y<<endl;
    cout<<setw(13)<<"X-Y = "<<x-y<<endl;
    cout<<setw(13)<<"X*Y = "<<x*y<<endl;
    cout<<setw(13)<<"X/Y = "<<x/y<<endl;
    cout<<setw(13)<<"X%Y = "<<x%y<<endl;
    cout<<"-----------------------"<<endl;
    return 0;
}
#include<iostream>
#include<iomanip>
using namespace std;
int main (){
    system("cls");
    system("Color A");
    int id;
    string name,gender;
    double score;
    cout<<"----------------- ETEC Center ----------------"<<endl;
    cout<<setw(25)<<"Input ID : ";cin>>id;
    cout<<setw(25)<<"Input Name : ";cin>>name;
    cout<<setw(25)<<"Input Gender : ";cin>>gender;
    cout<<setw(25)<<"Input Score : ";cin>>score;
    cout<<"----------------------------------------------"<<endl;
    cout<<setw(10)<<"ID"<<setw(10)<<"Name"<<setw(10)<<"Gender"<<setw(10)<<"Score"<<endl;
    cout<<setw(10)<<id<<setw(10)<<name<<setw(10)<<gender<<setw(10)<<score<<endl;
    cout<<"----------------------------------------------"<<endl;
    return 0;
}
#include<iostream>
using namespace std;
int main (){
    short name=21;
    cout<<name;
    return 0;
}