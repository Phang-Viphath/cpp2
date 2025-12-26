#include <iostream>
using namespace std;
int main (){
    system("cls");
    int kilo;
    double money;
    cout<<"Enter your km : ";
    cin>>kilo;
    if(kilo <=50){
        money= kilo*300;
        cout<<"This month os : "<<money<<" R"<<endl;
    }
    else if(kilo <=75){
        money= kilo*400;
        cout<<"This month os : "<<money<<" R"<<endl;
    }
    else if(kilo <=100){
        money= kilo*500;
        cout<<"This month os : "<<money<<" R"<<endl;
    }
    else if(kilo <=250){
        money= kilo*600;
        cout<<"This month os : "<<money<<" R"<<endl;
    }
    else if(kilo >=251){
        money= kilo*700;
        cout<<"This month os : "<<money<<" R"<<endl;
    }
    float pun=(money*20)/100;
    cout<<"Money pun : "<<pun<<" R"<<endl;
    float total=pun + money;
    cout<<"money that you pay : "<<total<<" R"<<endl;

    return 0;
}