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
   
   for(int i=0;i<n-1;i++){
      for(int j=0;j<n-i-1;j++){
         if(arr[j]>arr[j+1]){
            temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
         }
      }
   }for(int i=0; i<n; i++) {
    cout << arr[i] << " ";
}

cout << endl;
  return 0;}
