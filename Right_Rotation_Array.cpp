
#include <iostream>
using namespace std;
int main() {
   int n,temp;
   cin>>n;
   int arr[1000];
    for(int i=0;i<n;i++){
        cout<<"Enter element "<<i+1<<": ";
        cin>>arr[i];}
   temp=arr[n-1];
    for(int i=n-2;i>=0;i--){
       arr[i+1]=arr[i];
    }arr[0]=temp;
   for(int i=0;i<n;i++){
      cout<<arr[i]<<endl;
   }
   return 0;}
