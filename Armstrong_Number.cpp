#include<iostream>
using namespace std;
int main(){
    int n,counter=0,power=1,temp,sum=0,rem;
    cin>>n;
    int original=n;
    temp=n;
    while(n>0){
        counter++;
        n=n/10;
    }
    
    while(temp>0){
        rem=temp%10;
        power=1;
        
        for(int i=1;i<=counter;i++){
            power=power*rem;
        }
        sum=sum+power;
        temp=temp/10;
    } if(sum==original){
        cout<<" it is arsmtrong number";}
        else {
        cout<<" it is not a arsmstrong number";
}
return 0;}
    
