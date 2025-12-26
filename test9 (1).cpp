#include<iostream>
using namespace std;
class Test{
private:
    int x,y,z;
public:
    void input(){
        cout<<"Input X : ";cin>>x;
        cout<<"Input Y : ";cin>>y;
        cout<<"Input Z : ";cin>>z;
    }
    int sum(){
        return x+y+z;
    }
    void output(){
        cout<<"X = "<<x<<endl;
        cout<<"Y = "<<y<<endl;
        cout<<"Z = "<<z<<endl;
        cout<<"X + Y + Z = "<<sum()<<endl;
    }
};
int main(){
    system("cls");
    system("color a");
    Test obj;
    obj.input();
    obj.output();
}
