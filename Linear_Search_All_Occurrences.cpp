#include <iostream>
using namespace std;
int main(){
    int n;
    bool found=false;
    cout<<"number to search in array"<<endl;
    cin>>n;
    int arr[5];
    for(int i=0;i<5;i++){
        cout<<"element"<<i+1<<endl;
        cin>>arr[i];
    }for(int i=0;i<5;i++){
        if(n==arr[i]){
            cout<<"Number found at index: "<<i<<endl;
             found=true;
    }
            }if(found==false){
        cout<<"not in array"<<endl<<"-1";}
    return 0;
}
