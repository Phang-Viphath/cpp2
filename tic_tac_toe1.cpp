#include <iostream>
#include<iomanip>
using namespace std;
int main(){
    system("cls");
    system("color a");
    char tic[3][3]={{'1','2','3'},
                    {'4','5','6'},
                    {'7','8','9'}};
    char a='X';
	string Start;
	bool check2=false;
    do{
        cout<<"======= tic tac toe ======="<<endl;
        cout<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
        cout<<"|"<<setw(15)<<"|   Play "<<a<<setw(3)<<"|"<<setw(7)<<"|"<<endl;
        cout<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
        for(int i=0;i<3;i++){
            cout<<"|"<<setw(8)<<"| ";
            for(int j=0;j<3;j++){
                cout<<tic[i][j]<<" | ";
            }
            cout<<setw(6)<<"|";
            cout<<endl<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
        }
        int d;
        cout<<"==========================="<<endl;
        cout<<"    Enter number 1-9 : ";cin>>d;
	        switch(d){
		        case 1:{
		            tic[0][0]=a;
		            }break;
		        case 2:{
		            tic[0][1]=a;
		            }break;
		        case 3:{
		            tic[0][2]=a;
		            }break;
		        case 4:{
		            tic[1][0]=a;
		            }break;
		        case 5:{
		            tic[1][1]=a;
		            }break;
		        case 6:{
		            tic[1][2]=a;
		            }break;
		        case 7:{
		            tic[2][0]=a;
		            }break;
		        case 8:{
		            tic[2][1]=a;
		            }break;
		        case 9:{
		            tic[2][2]=a;
		            }break;
	        }
	    bool b=false;
        if(d>=1 && d<10 ){
            for(int i=0;i<3;i++){
                if((tic[i][0]==a && tic[i][1]==a && tic[i][2]==a)||
                   (tic[0][i]==a && tic[1][i]==a && tic[2][i]==a)){
                    b=true;
                }
            }
	            if((tic[0][0]==a && tic[1][1]==a && tic[2][2]==a)||
	               (tic[0][2]==a && tic[1][1]==a && tic[2][0]==a)){
	                b=true;
	            }
	            if(b){
	                cout<<"======= tic tac toe ======="<<endl;
	                cout<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
	                cout<<"|"<<setw(15)<<"|   Play "<<a<<setw(3)<<"|"<<setw(7)<<"|"<<endl;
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
	                cout<<setw(20)<<"+-----------+"<<endl;
	                cout<<setw(8)<<"|"<<setw(4)<<a<<" win"<<setw(4)<<"|"<<endl;
	                cout<<setw(20)<<"+-----------+"<<endl;
					for(int i=0;i<3;i++){
						for(int j=0;j<3;j++){
							   tic[0][0]='1'; tic[0][1]='2'; tic[0][2]='3';
	                           tic[1][0]='4'; tic[1][1]='5'; tic[1][2]='6';
	                           tic[2][0]='7'; tic[2][1]='8'; tic[2][2]='9';
	                            check2=true;
	                        }
						}
					cout<<setw(21)<<"+-------------+"<<endl;
					cout<<setw(21)<<"| Start &  No |"<<endl;
					cout<<setw(21)<<"+-------------+"<<endl;
					cout<<setw(25)<<"+---------------------+"<<endl;
					cout<<setw(20)<<"|  Enter choice : ";cin>>Start;
					cout<<setw(25)<<"+---------------------+"<<endl;
					}
	            bool c=true;
	                for(int i=0;i<3;i++){
	                    for(int j=0;j<3;j++){
	                        if(tic[i][j]=='1' || tic[i][j]=='2' || tic[i][j]=='3'||
	                           tic[i][j]=='4' || tic[i][j]=='5' || tic[i][j]=='6'||
	                           tic[i][j]=='7' || tic[i][j]=='8' || tic[i][j]=='9'){
	                            c=false;
	                        }
	                    }
	                }
	            if(c){
	                cout<<"======= tic tac toe ======="<<endl;
	                cout<<"|"<<setw(19)<<"-------------"<<setw(7)<<"|"<<endl;
	                cout<<"|"<<setw(15)<<"|   Play "<<a<<setw(3)<<"|"<<setw(7)<<"|"<<endl;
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
	                cout<<setw(21)<<"+-------------+"<<endl;
	                cout<<setw(21)<<"| X & O Epual |"<<endl;
	                cout<<setw(21)<<"+-------------+"<<endl;
					for(int i=0;i<3;i++){
						for(int j=0;j<3;j++){
							   tic[0][0]='1'; tic[0][1]='2'; tic[0][2]='3';
	                           tic[1][0]='4'; tic[1][1]='5'; tic[1][2]='6';
	                           tic[2][0]='7'; tic[2][1]='8'; tic[2][2]='9';
	                            check2=true;
	                        }
						}
					cout<<setw(21)<<"+-------------+"<<endl;
					cout<<setw(21)<<"| Start &  No |"<<endl;
					cout<<setw(21)<<"+-------------+"<<endl;
					cout<<setw(25)<<"+---------------------+"<<endl;
					cout<<setw(20)<<"|  Enter choice : ";cin>>Start;
					cout<<setw(25)<<"+---------------------+"<<endl;
	            }
	            if(a=='X'){
	                a='O';
	            }else{
	                a='X';
			   	}
        }else{
            cout<<setw(20)<<"+-----------+"<<endl;
	        cout<<setw(20)<<"| Try agian |"<<endl;
	        cout<<setw(20)<<"+-----------+"<<endl;
		}
		}while(Start!="No"&&Start!="no");	

    return 0;
}