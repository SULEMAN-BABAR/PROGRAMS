#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<" enter a number to identify wheather it is prime or not"<<endl;
    cin>>n;
    if(n<2){
        cout<<"not prime";
        return 0;}
        else {for(int i=2;i<n;i++){
    if(n%i==0){
        cout<<"not prime";
        return 0;
     }}}
    cout<<"prime number";
    return 0;
}
