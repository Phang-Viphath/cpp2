#include<iostream>
using namespace std;
int main(){
  //Practice1 : 
  //We have an array a= 2,4,7,3,1
  //Reverse value of array to a=1,3,7,4,2
  
  int a[]={2,4,7,3,1,3,5,6};
  int t;

  int s = sizeof(a)/sizeof(a[0]);
    for(int i=0;i<s/2;i++){
      t=a[i];
    a[i]=a[s-1-i];
    a[s-1-i]=t;
  }
  

  for(int i=0;i<s;i++){
    cout<<a[i]<<" ";
  }
  return 0;
}
