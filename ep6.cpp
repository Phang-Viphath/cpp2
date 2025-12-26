#include<iostream>
using namespace std;
int main(){
    system("cls");
    system("color a");
    int a[2][4]={{2,4,6,5}, 
                 {4,2,8,1}};
    for(int i=0;i<2;i++){
        cout<<endl;
        for(int j=0;j<4;j++){
            cout<<a[i][j]<<" ";
        }
    }
    return 0;
}