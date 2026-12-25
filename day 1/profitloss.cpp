#include<iostream>
using namespace std;
int main(){
    float cost_price , selling_price;
    cout<<"Enter the cost of the object : ";
    cin>>cost_price;
    cout<<"Enter the selling price of the object: ";
    cin>> selling_price;

    if(selling_price> cost_price){
        cout<<"the seller has made a profit .!!";
    } else if (selling_price< cost_price){
        cout<<"the seller has incurred a loss.";
    } else {
        cout<<" There is neither profit nor loss.";
    }
    return 0;
}