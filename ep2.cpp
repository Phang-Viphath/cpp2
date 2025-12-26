#include<iostream>
using namespace std;
int main(){
    system("cls");
    system("color a");
    int a[10]={111,2,23,14,55,61,7,88,8,109};
    int max=a[0];
    for(int i=0;i<10;i++){
        if(max<a[i]){
            max=a[i];
        }
    }
    cout<<"Big is   : "<<max<<endl;
    cout<<"Small is : ";
    for(int j=0;j<10;j++){
        if(max>a[j]){
        cout<<a[j]<<" ";
        }
    }
    return 0;
}