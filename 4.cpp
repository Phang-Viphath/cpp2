#include <iostream>
using namespace std;
	template<typename T>
	T Sum(T a,T b){
	    return a+b;
	}
int main(){
    cout<<"sum int : "<<Sum<int>(5,3)<<endl
    	<<"sum float : "<<Sum<float>(5.5, 3.5)<<endl
    	<<"sum string : "<<Sum<string>("Phang","Viphath")<<endl
    	<<"Sum double : "<<Sum<double>(5.5, 2.5)<<endl
    	<<"Sum char : "<<(int)Sum<char>('A','B')<<endl;
    return 0;
}
