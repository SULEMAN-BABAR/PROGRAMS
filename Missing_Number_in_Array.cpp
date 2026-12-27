#include <iostream>
using namespace std;

int main() {
    int n;
    int sum=0;
    int missing;
    cout<<" enter n"<<endl;
    cin>>n;

    int arr[n-1];
    for(int i=0;i<n-1;i++){
        cout<<"element"<<1+i<<endl;
        cin>>arr[i];}
        for(int i=0;i<n-1;i++){
            sum=sum+arr[i];
        } cout<<"sum :"<<sum<<endl;
    missing=(n*(n+1))/2-sum;
        cout<<"missing :"<<missing<<endl;
return 0;}
