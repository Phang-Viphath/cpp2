#include<iostream>
using namespace std;
int main (){
    system("cls");
    system("color a");
    //Practice2
    int score[5];
    double sum=0,avg;
    cout<<"Write a program that allow user input score "<<endl;
    for(int i=0;i<5;i++){
        cout<<"Enter score : ["<<i<<"] : ";cin>>score[i];
        sum+=score[i];
        avg=sum/5;
    }
    cout<<"============================================"<<endl;
    for(int i=0;i<5;i++){
        cout<<"Score is ["<<i<<"] : "<<score[i]<<endl;
    }cout<<"Average is : "<<avg<<endl;
    return 0;
}