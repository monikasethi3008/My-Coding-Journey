#include <iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter the value whose half you want: ";
    cin>>x;
    float y = (float)x; // when we convert the variable type we call that as typecasting 
    cout<<y/2;
    return 0;
}
