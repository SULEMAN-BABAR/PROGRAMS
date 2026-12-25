#include<iostream>
using namespace std;
int main(){
    int n,largest=0;
    cin>>n;
    if(n<0){
    n=-n;
    }
    while(n>0){
    int  rem=n%10;
           if(rem>largest)
               largest=rem;
        n=n/10;
    
    }
    cout<<largest;
    
    return 0;
}
