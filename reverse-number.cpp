#include<iostream>
using namespace std;
int main(){
    int n,rem,store=0;
    cout<<"n"<<endl;
    cin>>n;
    while(n>0){
        rem=n%10;
        store=store*10+rem;
        n=n/10;  }
cout<<store;
return 0;}
