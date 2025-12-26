#include <iostream>
using namespace std;
	class Test{
	    private:
	        int x;
	        int y;
	    public:
	        Test(){
	            x=0;
	            y=0;
	        }
	        Test(int a,int b){
	            x=a;
	            y=b;
	        }
	        void Input(){
	            cout<<"Input X = ";
	            cin>>x;
	            cout<<"Input Y = ";
	            cin>>y;
	        }
	        void Output(){
	            cout<<"X = "<<x<<endl;
	            cout<<"Y = "<<y<<endl;
	        }
	};
int main() {
    int N;
    cout<<"Enter the number of array : ";
    cin>>N;
    Test arr[N];
    for(int i=0;i<N;i++){
        cout<<"Number "<<i+1<<endl;
        arr[i].Input();
        arr[i].Output();
    }
    return 0;
}
