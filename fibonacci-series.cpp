#include<iostream>
using namespace std;
int main(){
    int last=0,previous=1,current=0,n;
      cout<<"n"<<"  ";
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<last<<endl;
        current=previous+last;
        last=previous;
        previous=current;
    }
    return 0;
    }
