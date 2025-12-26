#include<iostream>
using namespace std;
int main (){
    system("cls");
    // Exercises6
    int Bob[10];
    cout<<"Input A = ";cin>>Bob[0];
    cout<<"Input B = ";cin>>Bob[1];
    cout<<"Input C = ";cin>>Bob[2];
    cout<<"Input D = ";cin>>Bob[3];
    cout<<"Input E = ";cin>>Bob[4];
    cout<<"Input F = ";cin>>Bob[5];
    cout<<"Input G = ";cin>>Bob[6];
    cout<<"Input H = ";cin>>Bob[7];
    cout<<"Input I = ";cin>>Bob[8];
    cout<<"Input J = ";cin>>Bob[9];
    cout<<"======================="<<"\n";
    if(Bob[0] > Bob[1], Bob[0] > Bob[2], Bob[0] > Bob[3], Bob[0] > Bob[4], Bob[0] > Bob[5], Bob[0] > Bob[6], Bob[0] > Bob[7], Bob[0] > Bob[8], Bob[0] > Bob[9]){
        cout<<"Largest Element = "<<Bob[0];
    }else if(Bob[1] > Bob[0], Bob[1] > Bob[2], Bob[1] > Bob[3], Bob[1] > Bob[4], Bob[1] > Bob[5], Bob[1] > Bob[6], Bob[1] > Bob[7], Bob[1] > Bob[8], Bob[1] > Bob[9]){
        cout<<"Largest Element = "<<Bob[1];
    }else if(Bob[2] > Bob[1], Bob[2] > Bob[0], Bob[2] > Bob[3], Bob[2] > Bob[4], Bob[2] > Bob[5], Bob[2] > Bob[6], Bob[2] > Bob[7], Bob[2] > Bob[8], Bob[2] > Bob[9]){
        cout<<"Largest Element = "<<Bob[2];
    }else if(Bob[3] > Bob[1], Bob[3] > Bob[2], Bob[3] > Bob[0], Bob[3] > Bob[4], Bob[3] > Bob[5], Bob[3] > Bob[6], Bob[3] > Bob[7], Bob[3] > Bob[8], Bob[3] > Bob[9]){
        cout<<"Largest Element = "<<Bob[3];
    }else if(Bob[4] > Bob[1], Bob[4] > Bob[2], Bob[4] > Bob[3], Bob[4] > Bob[0], Bob[4] > Bob[5], Bob[4] > Bob[6], Bob[4] > Bob[7], Bob[4] > Bob[8], Bob[4] > Bob[9]){
        cout<<"Largest Element = "<<Bob[4];
    }else if(Bob[5] > Bob[1], Bob[5] > Bob[2], Bob[5] > Bob[3], Bob[5] > Bob[4], Bob[5] > Bob[0], Bob[5] > Bob[6], Bob[5] > Bob[7], Bob[5] > Bob[8], Bob[5] > Bob[9]){
        cout<<"Largest Element = "<<Bob[5];
    }else if(Bob[6] > Bob[1], Bob[6] > Bob[2], Bob[6] > Bob[3], Bob[6] > Bob[4], Bob[6] > Bob[5], Bob[6] > Bob[0], Bob[6] > Bob[7], Bob[6] > Bob[8], Bob[6] > Bob[9]){
        cout<<"Largest Element = "<<Bob[6];
    }else if(Bob[7] > Bob[1], Bob[7] > Bob[2], Bob[7] > Bob[3], Bob[7] > Bob[4], Bob[7] > Bob[5], Bob[7] > Bob[6], Bob[7] > Bob[0], Bob[7] > Bob[8], Bob[7] > Bob[9]){
        cout<<"Largest Element = "<<Bob[7];
    }else if(Bob[8] > Bob[1], Bob[8] > Bob[2], Bob[8] > Bob[3], Bob[8] > Bob[4], Bob[8] > Bob[5], Bob[8] > Bob[6], Bob[8] > Bob[7], Bob[8] > Bob[0], Bob[8] > Bob[9]){
        cout<<"Largest Element = "<<Bob[8];
    }else if(Bob[9] > Bob[1], Bob[9] > Bob[2], Bob[9] > Bob[3], Bob[9] > Bob[4], Bob[9] > Bob[5], Bob[9] > Bob[6], Bob[9] > Bob[7], Bob[9] > Bob[8], Bob[9] > Bob[0]){
        cout<<"Largest Element = "<<Bob[9];
    }

    if(Bob[0] < Bob[1], Bob[0] < Bob[2], Bob[0] < Bob[3], Bob[0] < Bob[4], Bob[0] < Bob[5], Bob[0] < Bob[6], Bob[0] < Bob[7], Bob[0] < Bob[8], Bob[0] < Bob[9]){
        cout<<"Largest Element = "<<Bob[0];
    }else if(Bob[1] < Bob[0], Bob[1] < Bob[2], Bob[1] < Bob[3], Bob[1] < Bob[4], Bob[1] < Bob[5], Bob[1] < Bob[6], Bob[1] < Bob[7], Bob[1] < Bob[8], Bob[1] < Bob[9]){
        cout<<"Largest Element = "<<Bob[1];
    }else if(Bob[2] < Bob[1], Bob[2] < Bob[0], Bob[2] < Bob[3], Bob[2] < Bob[4], Bob[2] < Bob[5], Bob[2] < Bob[6], Bob[2] < Bob[7], Bob[2] < Bob[8], Bob[2] < Bob[9]){
        cout<<"Largest Element = "<<Bob[2];
    }else if(Bob[3] < Bob[1], Bob[3] < Bob[2], Bob[3] < Bob[0], Bob[3] < Bob[4], Bob[3] < Bob[5], Bob[3] < Bob[6], Bob[3] < Bob[7], Bob[3] < Bob[8], Bob[3] < Bob[9]){
        cout<<"Largest Element = "<<Bob[3];
    }else if(Bob[4] < Bob[1], Bob[4] < Bob[2], Bob[4] < Bob[3], Bob[4] < Bob[0], Bob[4] < Bob[5], Bob[4] < Bob[6], Bob[4] < Bob[7], Bob[4] < Bob[8], Bob[4] < Bob[9]){
        cout<<"Largest Element = "<<Bob[4];
    }else if(Bob[5] < Bob[1], Bob[5] < Bob[2], Bob[5] < Bob[3], Bob[5] < Bob[4], Bob[5] < Bob[0], Bob[5] < Bob[6], Bob[5] < Bob[7], Bob[5] < Bob[8], Bob[5] < Bob[9]){
        cout<<"Largest Element = "<<Bob[5];
    }else if(Bob[6] < Bob[1], Bob[6] < Bob[2], Bob[6] < Bob[3], Bob[6] < Bob[4], Bob[6] < Bob[5], Bob[6] < Bob[0], Bob[6] < Bob[7], Bob[6] < Bob[8], Bob[6] < Bob[9]){
        cout<<"Largest Element = "<<Bob[6];
    }else if(Bob[7] < Bob[1], Bob[7] < Bob[2], Bob[7] < Bob[3], Bob[7] < Bob[4], Bob[7] < Bob[5], Bob[7] < Bob[6], Bob[7] < Bob[0], Bob[7] < Bob[8], Bob[7] < Bob[9]){
        cout<<"Largest Element = "<<Bob[7];
    }else if(Bob[8] < Bob[1], Bob[8] < Bob[2], Bob[8] < Bob[3], Bob[8] < Bob[4], Bob[8] < Bob[5], Bob[8] < Bob[6], Bob[8] < Bob[7], Bob[8] < Bob[0], Bob[8] < Bob[9]){
        cout<<"Largest Element = "<<Bob[8];
    }else if(Bob[9] < Bob[1], Bob[9] < Bob[2], Bob[9] < Bob[3], Bob[9] < Bob[4], Bob[9] < Bob[5], Bob[9] < Bob[6], Bob[9] < Bob[7], Bob[9] < Bob[8], Bob[9] < Bob[0]){
        cout<<"Largest Element = "<<Bob[9];
    }
    return 0;
}