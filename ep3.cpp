#include<iostream>
using namespace std;
int main(){
    int a[]={2,4,7,3,1};
     // a[]={1,3,7,4,2};
    int b,n=4;
    for(int i=0;i<2;i++){
        b=a[i];      // b​ ទទួលតម្លៃពី array ទី​ ០
        a[i]=a[n-i]; //array ទី​ ០ ទទួលតម្លៃពី array 4
        a[n-i]=b;    //​ array ទី ៤ ទទួលតម្លៃពី array b
                     // ជុំទី​ 1 index ទី 0 = ២ ប្តូរទៅ​ index ទី ៤ = ១​
                     // ជុំទី 2 index ទី 1 = ៤ ប្តូរទៅ​ index ទី ៣ = ៣
    }
    cout<<"We have an array a   : 2 4 7 3 1 "<<endl
        <<"Change an array to a : ";
    for(int i=0;i<5;i++){
    cout<<a[i]<<" "; // តម្លៃបានប្តូរ = 1,3,7,4,2
    }
    return 0;
}