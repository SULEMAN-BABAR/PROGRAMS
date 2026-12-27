#include <iostream>
using namespace std;
void mySwap(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
}
int main(){
    
    int arr[5];
    for(int i=0;i<5;i++){
        cout<<"element"<<i+1<<endl;
        cin>>arr[i];}
        int start=0;
    int end=4;
    while(start<end){
  mySwap(arr[start],arr[end]);
        start++;
        end--;}
    for(int i=0;i<5;i++){
        cout<<arr[i];
    }
    return 0;
    }
