#include <iostream>
using namespace std;
int main() {
   int n,index;
   cout<<" array size"<<" ";
   cin>>n;
  cout << "Enter the index of the element to delete: ";
   cin>>index;
    

if(n <= 0 || n > 1000) {
    cout << "Invalid array size!" << endl;
    return 0;}
   if(index < 0 || index >= n) {
    cout << "Invalid index!" << endl;
    return 0;
}
   int arr[1000];
    for(int i=0;i<n;i++){
        cout<<"Enter element "<<i+1<<": ";
        cin>>arr[i];}
   
   for(int i=index;i<n-1;i++){
      arr[i]=arr[i+1];}
   n--;
      cout << "Array after deletion: ";

    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
