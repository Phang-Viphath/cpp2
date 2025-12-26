#include <iostream>
using namespace std;
int main() {
    system("cls");
    system("color a");
    for(int i=1;i<=10;i++){
    int n;
    cout<<"Enter number * : "; 
    cin>>n;
    cout<<"Practice 2"<<endl;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= i; j++){
            cout<<"* ";
        }
        cout<<endl;
    }
    cout<<"Practice 3"<<endl;
    for(int i = 1; i <= n; i++){
                for(int j = 1; j <= n - i; j++){
                    cout<<"  ";
                }
                for(int j = 1; j <= i; j++){
                    cout<< "* ";
                }
            cout<<endl;
    }
    cout<<"Practice 4"<<endl;
    for(int i = n; i >= 1; i--){
                for(int j = 1; j <= n - i; j++){
                    cout<<"  ";
                }
                for(int j = 1; j <= i; j++){
                    cout<< "* ";
                }
            cout<<endl;
    }
    }
    return 0;
}