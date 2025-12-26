#include <iostream>
#include <iomanip>
using namespace std;

int code[20], qty[20], dis[20];
char name[20][30];
float price[20], total[20], pay[20];
int n, i;

void input() {
    cout << "Input Code: "; cin >> code[i];
    cout << "Input Name: "; cin >> name[i];
    cout << "Input QTY: "; cin >> qty[i];
    cout << "Input Price: "; cin >> price[i];
}

float Total() {
    total[i] = qty[i] * price[i];
    return total[i];
}

float Payment() {
    if (Total() >= 1 && Total() <= 10) {
        dis[i] = 10;
    } else if (Total() > 10 && Total() <= 20) {
        dis[i] = 20;
    } else if (Total() > 20 && Total() <= 30) {
        dis[i] = 30;
    } else if (Total() > 30 && Total() <= 40) {
        dis[i] = 40;
    } else {
        dis[i] = 50;
    }
    pay[i] = Total() - (Total() * dis[i]) / 100;
    return pay[i];
}

void Header() {
    cout << setw(14) << "CODE"
         << setw(14) << "NAME"
         << setw(13) << "QTY"
         << setw(15) << "PRICE"
         << setw(15) << "TOTAL"
         << setw(17) << "PAYMENT" << endl;
}

void output() {
    cout << setw(14) << code[i]
         << setw(14) << name[i]
         << setw(13) << qty[i]
         << setw(15) << fixed << setprecision(2) << price[i] << "$"
         << setw(15) << fixed << setprecision(2) << Total() << "$"
         << setw(17) << fixed << setprecision(2) << Payment() << "$" << endl;
}

int main() {
    system("cls");
    system("color a");
    for (i = 0; i < 2; i++) {
        input();
        cout << endl;
    }
    Header();
    for (i = 0; i < 2; i++) {
        output();
    }
    return 0;
}
