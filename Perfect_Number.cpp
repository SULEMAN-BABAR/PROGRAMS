#include<iostream>
using namespace std;
int main(){
    int n,sum=0,original;
    cin>>n;
    original=n;
    for (int i=1; i < n; i++) {
        if(n%i==0){
        sum=sum+i;    
                } 
     }cout<<sum<<endl;
    if(sum==original){
        cout<<"its perfect number";}
        else{ cout<<" it is not a perfect number";
    }
    return 0;}
    
