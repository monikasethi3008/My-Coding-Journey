#include<iostream>
using namespace std;
int main(){
    int i;
    cout<<"Enter the number: ";
    cin>> i;
    if(i<0){
        cout<<"the absolute value of the given number is : " << -i;

    } else {
        cout<<"the absolute value of the given number is : "<< i;
    }
    return 0;
    

}