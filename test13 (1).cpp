#include<iostream>
using namespace std;
    class Episode{
        protected:
            int x,y;
        public:
            void input(){
                cout<<"Input X : ";cin>>x;
                cout<<"Input Y : ";cin>>y;
            }
    };
    class Episode1:public Episode{
        private:
            int c,v;
        public:
            void input(){
                Episode::input();
                cout<<"Input C : ";cin>>c;
                cout<<"Input V : ";cin>>v;
            }
            void output(){
                cout<<"X = "<<x<<endl
                    <<"Y = "<<y<<endl
                    <<"C = "<<c<<endl
                    <<"V = "<<v<<endl;
            }
    };
int main(){
    system("cls");
    system("color a");
    Episode1 emp;
    emp.input();
    emp.output();
    return 0;
}
