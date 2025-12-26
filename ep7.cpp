#include<iostream>
using namespace std;
int main(){
    system("cls");
    system("color a");
    int a[2][4][6] ={{{2, 4, 6}, {4, 2, 1}, {5, 1, 2}, {4, 6, 4}},
                     {{2, 1, 5}, {1, 2, 4}, {6, 4, 2}, {1, 5, 1}}};
    for(int i=0;i<2;i++){
        cout<<endl;
        for(int j=0;j<4;j++){
            cout<<endl;
            for(int k=0;k<3;k++){
                cout<<a[i][j][k]<<" ";
            }
        }
    }
    return 0;
}