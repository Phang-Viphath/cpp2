#include<iostream>
using namespace std;
    template <class T>
    class Mypair {
        private:
            T a, b;
        public:
            Mypair(T a, T b) {
                this->a = a;
                this->b = b;
            }
            T getMax() {
                if (a > b) {
                    return a;
                } else {
                    return b;
                }
            }
            void output() {
                cout << "A = " << a << endl
                    << "B = " << b << endl
                    << "The maximum : " << getMax() << endl;
            }
    };
int main() {
    system("cls");
    system("color a");
    float c,d;
    int e,f;
    cout<<"Enter float number : ";cin>>c;
    cout<<"Enter float number : ";cin>>d;
    cout<<"Enter int number : ";cin>>e;
    cout<<"Enter int number : ";cin>>f;
    Mypair<float> obj(c,d);
    obj.output();
    Mypair<int> obj1(e,f);
    obj1.output();
    return 0;
}