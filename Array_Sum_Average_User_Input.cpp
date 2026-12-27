#include<iostream>
using namespace std;
#include<climits>
int main(){
    int sum=0;
    float average;
  int  elements;
 int arr[5];
    for(int i=0;i<5;i++){
        cout<<"Enter element "<<i+1<<": ";
        cin>>arr[i];}
    for(int i=0;i<5;i++){
        
    sum=sum+arr[i];}
        elements=sizeof(arr)/sizeof(arr[0]);
        average=(float)sum/elements;
    cout<<sum<<endl;
    cout<<average<<endl;
    
    
return 0;}
