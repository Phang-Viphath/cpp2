#include  <iostream>
using namespace std;
int main(){
	int a;
	cout<<"************this program is talk about your age************"<<endl;
	cout <<"please insert your age:";
	cin >>a;
	if(a<=17 ){
		cout <<"you are so young you can't love me"<<endl;
	}else if (a>=18 && a<=26){
		cout<<"you can Love me and i love you too"<<endl;
	}else {
		cout << "you are so old ;I don't love old people"<<endl;
	}
}