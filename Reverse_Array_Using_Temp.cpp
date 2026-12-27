#include <iostream>
using namespace std;
int main(){
    
    int arr[5];
    for(int i=0;i<5;i++){
        cout<<"element"<<i+1<<endl;
        cin>>arr[i];}
        int temp[5];
    for(int i=4;i>=0;i--){
        temp[4-i]=arr[i];}
        
            for(int i=0;i<5;i++){
                cout<<temp[i]<<" "; 
            }
    
        
    return 0;
}
