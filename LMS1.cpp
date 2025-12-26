#include <iostream>
using namespace std;
int main() {
    system("cls");
    system("color a");
    //practice 5
    int balance=1000;
    int choice;
    int amount;
        cout<<"+----------------------+"<<endl
            <<"| Welcome to  ABC Bank |"<<endl
            <<"+----------------------+"<<endl
            <<"| Menu |     choice    |"<<endl
            <<"+------+---------------+"<<endl
            <<"|  1.  | Check balance |"<<endl
            <<"+------+---------------+"<<endl
            <<"|  2.  |    Deposit    |"<<endl
            <<"+------+---------------+"<<endl
            <<"|  3.  |    Withdraw   |"<<endl
            <<"+------+---------------+"<<endl
            <<"|  4.  |      Exit     |"<<endl
            <<"+------+---------------+"<<endl;
    do {
        cout<<"+---------------------+"<<endl
            <<"| Enter menu choice : ";cin>>choice;
        cout<<"+---------------------+"<<endl;
        switch(choice){
            case 1:
                cout<<"+-----------------------+"<<endl
                    <<"| Your balance is $"<<balance<<" |"<<endl
                    <<"+-----------------------+"<<endl;
                break;
            case 2:
                cout<<"+------------------------------+"<<endl
                    <<"| Enter amount to deposit: ";cin>>amount;
                cout<<"+------------------------------+"<<endl;
                if(amount > 0){
                    balance+=amount;
                    cout<<"+---------------------------------------+"<<endl
                        <<"| You have successfully deposited $"<<amount<<" |"<<endl
                        <<"+---------------------------------------+"<<endl;
                }else{
                    cout<<"+-----------------+"<<endl
                        <<"| Invalid amount! |"<<endl
                        <<"+-----------------+"<<endl;
                }
                break;
            case 3:
                cout<<"+-------------------------------+"<<endl
                    <<"| Enter amount to withdraw: ";cin>>amount;
                cout<<"+-------------------------------+"<<endl;
                if(amount > 0 && amount <= balance) {
                    balance-=amount;
                    cout<<"+---------------------------------------+"<<endl
                        <<"| You have successfully withdrawn $"<<amount<<" |"<<endl
                        <<"+---------------------------------------+"<<endl;
                }else if(amount > balance) {
                    cout<<"+-----------------------+"<<endl
                        <<"| Insufficient balance! |"<<endl
                        <<"+-----------------------+"<<endl;
                }else{
                    cout<<"+-----------------+"<<endl
                        <<"| Invalid amount! |"<<endl
                        <<"+-----------------+"<<endl;
                }
                break;
            case 4:
                cout<<"+----------------------------------------+"<<endl
                    <<"| Thank you for using ABC Bank. Goodbye! |"<<endl
                    <<"+----------------------------------------+"<<endl;
                break;
            default:
                cout<<"+-----------------------------------+"<<endl
                    <<"| Invalid choice. Please try again. |"<<endl
                    <<"+-----------------------------------+"<<endl;
        }
    }while(choice!=4);
    return 0;
}