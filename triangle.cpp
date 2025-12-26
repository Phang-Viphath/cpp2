#include<iostream>
using namespace std;
int main (){
	system("cls");
	int base ,height;
	cout<<"please input base :";
	cin>>base;
	cout<<"Please input height :";
	cin>>height;
	
	int triangle=base*height / 2;
	cout<<"area of triangle is :"<<triangle;
	return 0;
}