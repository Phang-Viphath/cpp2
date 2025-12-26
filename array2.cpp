#include<iostream>
using namespace std;
int main (){
    system("cls");
    system("color a");
    int array[7]={1,2,3,4,5,6,7};
    cout<<"Couple Number is : ";
    for(int i=0;i<7;i++){
        if(array[i]%2==0){
           cout<<array[i]<<" ";
        }
    }
    cout<<"\n============================="<<endl;
    cout<<"Not Couple Number is : ";
    for(int i=0;i<7;i++){
        if(!(array[i]%2==0)){
            cout<<array[i]<<" ";
        }}
    cout<<"\n============================="<<endl;
    for(int i=0;i<7;i++){
        if(array[i]==4){
            cout<<"Number 4 for index ["<<i<<"]"<<endl;
        }
    }
      int a[6]={4,5,7,2,9,6};
      int max=a[0];
      int min=a[0];
      for (int i=1;i<6;i++){
          if(a[i]>max){
              max=a[i];
          }
          if(a[i]<min){
              min=a[i];
          }
      }
      cout<<"Big is : "<<max<<endl;
      cout<<"Small is : "<<min<<endl;
    return 0;
  }