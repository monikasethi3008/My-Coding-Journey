#include<iostream>
using namespace std;
int main(){
    int i;
    cout<<"Enter the number to check(eve/odd): ";
    cin>>i;
    if(i<0){
        cout<<"Please enter a positive number";
        return 1;
    }
    if(i%2==0){
        cout<<"The given number is even.";
    } else{
        cout<<"The given number is odd.";
    }
    return 0;
}