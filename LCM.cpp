#include <iostream>
using namespace std;
int main() {
    int a,b,smaller,gcd=1,lcm;
    cin>>a>>b;
    if (a>b) {
        smaller=b;}
        else {
        smaller=a;}
    for(int i=1;i<=smaller;i++){
        if(a%i==0 && b%i==0){
            gcd=i;
        }
        
        
    }    lcm=a*b/gcd;
    cout<<lcm;
    return 0;}
    
        
    
