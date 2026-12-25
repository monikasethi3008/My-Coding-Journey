#include<iostream>
using namespace std;
int main (){
    int n ;
    cout<< "Enter the value of n : ";
    cin>> n;
    if(n%5==0){
        cout<<"The entered number is a multiple of 5.";

    } else {
        cout<<"The given number is not a multiple of 5.";
    }
    return 0;
}