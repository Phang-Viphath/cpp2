#include <iostream>
#include <iomanip>
using namespace std;
    class a {
        protected:
            int a, b;
    };
    class b {
        protected:
            int c, d;
    };
    class c : public a, public b {
        private:
            int e, f;
        public:
            void input() {
                cout << "+-------------------------------+" << endl;
                cout << "|          Input Section        |" << endl;
                cout << "+-------------------------------+" << endl;
                cout << " \tEnter a :\t "; cin >> a;
                cout << " \tEnter b :\t "; cin >> a::b;
                cout << " \tEnter c :\t "; cin >> b::c;
                cout << " \tEnter d :\t "; cin >> d;
                cout << " \tEnter e :\t "; cin >> e;
                cout << " \tEnter f :\t "; cin >> f;
            }
            void output() {
                cout << "+-------------------------------+" << endl;
                cout << "|          Output Section       |" << endl;
                cout << "+-------------------------------+" << endl;
                cout << "|        Number a : " << a << setw(11)<< "|" <<endl
                    << "|        Number b : " << a::b << setw(11) << "|" <<endl
                    << "|        Number c : " << b::c << setw(11)<< "|" <<endl
                    << "|        Number d : " << d << setw(11)<< "|" <<endl
                    << "|        Number e : " << e << setw(11)<< "|" <<endl
                    << "|        Number f : " << f << setw(11)<< "|" << endl;
                cout << "+-------------------------------+" << endl;
            }
    };
int main() {
    system("cls");
    system("color a");
    c obj;
    obj.input();
    obj.output();
    return 0;
}
