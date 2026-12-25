#include<iostream>
using namespace std;
int main(){
    int n,sum=0,rem;
    cin>>n;
    if(n<0){
    n=-n;
    }
    while(n>0){
     rem=n%10;
        sum=sum+rem;
        n=n/10;
    }cout<<sum;
    return 0;
}
