#include<iostream>
using namespace std;
int main(){
    int n,counter;
    cin>>n;
    if(n==0){
        counter=1;
    }
        else {
        counter=0;
    }if (n<0){
        n=-n;}
    
    while(n>0){
        n=n/10;
        counter=counter+1;
    }cout<<counter;
    return 0;}
