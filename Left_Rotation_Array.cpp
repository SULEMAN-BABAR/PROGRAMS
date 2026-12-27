#include <iostream>
using namespace std;
int main() {
   int n,temp;
   cin>>n;
    

if(n <= 0 || n > 1000) {
    cout << "Invalid array size!" << endl;
    return 0;}
   int arr[1000];
    for(int i=0;i<n;i++){
        cout<<"Enter element "<<i+1<<": ";
        cin>>arr[i];}
  

   temp=arr[0];
    for(int i=0;i<n-1;i++){
       arr[i]=arr[i+1];
    }arr[n-1]=temp;
   for(int i=0;i<n;i++){
      cout<<arr[i]<<endl;
   }
   return 0;}
