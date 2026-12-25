#include<iostream>
using namespace std;
int main(){
    int m ,n;
    cout<<"Enter the values of number of rows and number of columns : ";
    cin>> m >>n;
    for(int i =1 ; i<=m ; i++){
        printf(" \n");
        for(int j =1; j<=n; j++){
            
            printf("#");
        }
    }
    return 0;
}