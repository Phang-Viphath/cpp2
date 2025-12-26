#include<iostream>
using namespace std;
class Test{
	protected:
		int x,y;
		
	public:
		void input(){
			cout<<"Input X : ";cin>>x;
			cout<<"Input Y : ";cin>>y;
		}
		void output(){
			cout<<"X = "<<x<<endl
				<<"Y = "<<y<<endl;
		}
		
};
class Test1:public Test{
	private:
		int a,b;
	public:
		void input1(){
			cout<<"Input X : ";cin>>x;
			cout<<"Input Y : ";cin>>y;
			Test::input();
			cout<<"Input A : ";cin>>a;
			cout<<"Input B : ";cin>>b;
		}
		void output1(){
			Test::output();
			cout<<"X = "<<x<<endl
				<<"Y = "<<y<<endl;
			cout<<"A = "<<a<<endl
				<<"B = "<<b<<endl;
		}
		
	
};

int main(){
	Test t;
	t.input();
	t.output();
	Test1 obj1;
	obj1.input1();
	obj1.output1();
	
	return 0;
}