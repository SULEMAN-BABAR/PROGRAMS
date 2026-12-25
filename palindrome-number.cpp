
#include<iostream>
using namespace std;

int main(){
    int n, rem, store=0;

    cout<<"Enter a number: "<<endl;
    cin>>n;

    // Check for negative numbers
    if(n<0){
        cout<<"Negative numbers are not palindromes";
        return 0;
    }

    int num=n;

    // Reverse the number
    while(num>0){
        rem=num%10;
        store=store*10+rem;
        num=num/10;
    }

    cout<<"Reversed number: "<<store<<endl;

    // Compare original and reversed numbers
    if(n==store){
        cout<<"It is a palindrome number"<<endl;
    }
    else{
        cout<<"It is not a palindrome";
    }

    return 0;
}
