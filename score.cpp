#include <iostream>
using namespace std;

int main (){
    system("cls");
    int id;
    string name, gender;
    float score1, score2, score3, score4, score5, score6, score7, score8, score9, score10, score11, score12;
    int num;
    num=(score1+score2+score3+score4+score5+score6+score7+score8+score9+score10+score11+score12)/12;
    cout<<"Student Avg : "<<num<<endl;
    cout<<"============= Input student =============\n";
    cout<<"Input student id : "; cin>>id;
    cout<<"Input Student Name : ";cin.ignore();getline(cin,name);
    cout<<"Input Student Gender : "; cin>>gender;
    cout<<"Input Score1 : "; cin>>score1;
    cout<<"Input Score2 : "; cin>>score2;
    cout<<"Input Score3 : "; cin>>score3;
    cout<<"Input Score4 : "; cin>>score4;
    cout<<"Input Score5 : "; cin>>score5;
    cout<<"Input Score6 : "; cin>>score6;
    cout<<"Input Score7 : "; cin>>score7;
    cout<<"Input Score8 : "; cin>>score8;
    cout<<"Input Score9 : "; cin>>score9;
    cout<<"Input Score10 : "; cin>>score10;
    cout<<"Input Score11 : "; cin>>score11;
    cout<<"Input Score12 : "; cin>>score12;
    cout<<"=========================================\n";

    cout<<"============= Student Average Score Results ============\n";
    cout<<"student id : "<<id<<endl;
    cout<<"Student Name : "<<name<<endl;
    cout<<"Student Gender : "<<gender<<endl;
    cout<<"Student total : "<<num<<endl;
    if (num < 0 || num > 100)
    {
        cout << "Student wrong number";
    }
    else if (num >= 0 && num < 50)
    {
        cout << "Student Fail";
    }
    else if (num >= 50 && num < 60)
    {
        cout << "Student Grade : D";
    }
    else if (num >= 60 && num < 70)
    {
        cout << "Student Grade : C";
    }
    else if (num >= 70 && num < 80)
    {
        cout << "Student Grade : B";
    }
    else if (num >= 80 && num < 90)
    {
        cout << "Student Grade : A";
    }
    else if (num >= 90 && num <= 100)
    {
        cout << "Student Grade : A+";
    }
    cout<<"=======================================================\n";
    return 0;
}