#include<iostream>
#include<iomanip>
using namespace std;
int main (){
    system("cls");
    system("Color A");
    char a='A';
    char b[10]="Hello";
    string c="Hello";
    int d=10;
    short e=100;
    long f=1000;
    float g=19.99;
    double h=199.999;
    cout<<"-----Variable-----"<<"\n";
    cout<<setw(8)<<"a ="<<a<<"\n";
    cout<<setw(8)<<"b ="<<b<<"\n";
    cout<<setw(8)<<"c ="<<c<<"\n";
    cout<<setw(8)<<"d ="<<d<<"\n";
    cout<<setw(8)<<"e ="<<e<<"\n";
    cout<<setw(8)<<"f ="<<f<<"\n";
    cout<<setw(8)<<"g ="<<g<<"\n";
    cout<<setw(8)<<"h ="<<h<<endl;
    cout<<"------------------";


    return 0;
}