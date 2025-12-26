#include <iostream>
#include<iomanip>
using namespace std;
int main(){
    // សំអាតអក្សររញ៉េរញៃ​ 
    // ឧទាហរណ៍ PS C:\Users\NaNa\Desktop\7-10> cd 
    // "c:\Users\NaNa\Desktop\7-10\array\" ; if ($?) 
    // { g++ ep9.cpp -o ep9 } ; if ($?) { .\ep9 }
    system("cls");
    // ដាក់ពណ៌កូដ
    system("color a");
    // ប្រកាសអារេ២វិមាត្រដើម្បីបង្កើតក្តារហ្គេម tic tac toe
    char tic[3][3]={{'_','_','_'},
                    {'_','_','_'},
                    {'_','_','_'}};
    char play='X';
    // ប្រើ loop ដើម្បីឲគេលេងបានប្រាំបួនដង
    for(int f=0;f<9;f++){
        // បង្ហាញក្តារហ្គេមឲគេលេង
        cout<<"======= tic tac toe ======="<<endl;
        cout<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
        cout<<"|"<<setw(15)<<"|   Play "<<play<<setw(3)<<"|"<<setw(7)<<"|"<<endl;
        cout<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
        for(int i=0;i<3;i++){
            cout<<"|"<<setw(8)<<"| ";
            for(int j=0;j<3;j++){
                cout<<tic[i][j]<<" | ";
            }
            cout<<setw(6)<<"|";
            cout<<endl<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
        }
            // ឲគេបញ្ចូល row & column ដើម្បីដាក់កូនអុកចូលក្តារហ្គេម
            int row,column;
            cout<<"==========================="<<endl;
            cout<<"| Enter row     (0-1-2) : ";cin>>row;
            cout<<"| Enter column  (0-1-2) : ";cin>>column;
            cout<<"==========================="<<endl;
        // ប្រសិន លក្ខខណ្ឌធំជាង ឫ​ ស្មើសូន្យ នឹង​ តូចជាងបី ឲហ្គេមដំណើរការ
        if(row>=0 && row<3 && column>=0 && column<3){
            // កំណត់លក្ខខណ្ឌឈ្នះ ជួរដេក និង​ជួរឈរ
            tic[row][column]=play;
            bool b=false;
            for(int i=0;i<3;i++){
                if((tic[i][0]==play && tic[i][1]==play && tic[i][2]==play)||
                   (tic[0][i]==play && tic[1][i]==play && tic[2][i]==play)){
                    b=true;
                }
            }
            // កំណត់លក្ខខណ្ឌឈ្នះ ជួរទ្រេត
            if((tic[0][0]==play && tic[1][1]==play && tic[2][2]==play)||
               (tic[0][2]==play && tic[1][1]==play && tic[2][0]==play)){
                b=true;
            }
            // ពិនិត្យលក្ខខណ្ឌ bool ដើម្បីដឺងថាឈ្នះឫចាញ់
            if(b){
                 // បង្ហាញក្តារហ្គេមម្តងទៀត
                cout<<"======= tic tac toe ======="<<endl;
                cout<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
                cout<<"|"<<setw(15)<<"|   Play "<<play<<setw(3)<<"|"<<setw(7)<<"|"<<endl;
                cout<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
                for(int i=0;i<3;i++){
                    cout<<"|"<<setw(8)<<"| ";
                    for(int j=0;j<3;j++){
                        cout<<tic[i][j]<<" | ";
                    }
                    cout<<setw(6)<<"|";
                    cout<<endl<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
                }
                 // បង្ហាញអ្នកណាជាអ្នកឈ្នះ
                cout<<"==========================="<<endl;
                cout<<setw(20)<<"+-----------+"<<endl;
                cout<<setw(11)<<"|   "<<play<<" win   "<<"|"<<endl;
                cout<<setw(20)<<"+-----------+"<<endl;
                // return បញ្ចប់លក្ខខណ្ឌ
                return 0;
            }
            // ពិនិត្យលក្ខខណ្ឌស្មើគ្នា
            bool b1=true;
            for(int i =0;i<3;i++){
                for(int j=0;j<3;j++){
                    if(tic[i][j]=='_'){
                        b1=false;
                        break;
                    }
                }
            }
            if(b1){
                 // បង្ហាញក្តារហ្គេមម្តងទៀត
                cout<<"======= tic tac toe ======="<<endl;
                cout<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
                cout<<"|"<<setw(15)<<"|   Play "<<play<<setw(3)<<"|"<<setw(7)<<"|"<<endl;
                cout<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
                for(int i=0;i<3;i++){
                    cout<<"|"<<setw(8)<<"| ";
                    for(int j=0;j<3;j++){
                        cout<<tic[i][j]<<" | ";
                    }
                    cout<<setw(6)<<"|";
                    cout<<endl<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
                }
                cout<<"==========================="<<endl;
                // បង្ហាញថាអ្នកលេង X និង O ស្មើគ្នា
                cout<<setw(21)<<"+-------------+"<<endl;
                cout<<setw(21)<<"| X & O Epual |"<<endl;
                cout<<setw(21)<<"+-------------+"<<endl;
                // return បញ្ចប់លក្ខខណ្ឌ
                return 0;
            }
            // ប្រសិនបើ អ្នកលេងទី១ ជា X ប្តូរអ្នកលេងទី២ ទៅ ជា O វិញ
            if(play=='X'){
                play='O';
            }else{
                play='X';
            }
            // ប្រសិន លក្ខខណ្ឌមិនធំជាង ឫ​ ស្មើសូន្យ នឹង​ មិនតូចជាងបី ឲហ្គេមដំណើរការ agian
        }else{
            cout<<"+-----------+"<<endl;
            cout<<"|   agian   |"<<endl;
            cout<<"+-----------+"<<endl;
        }
    }

    return 0;
}
