#include<iostream>
using namespace std;
int main(){
    int cp ;
    cout<<"Cost price is : ";
    cin>>cp;
    int sp;
    cout<<"Selling price is : ";
    cin>>sp;
    if(sp>cp){
        cout<<"Profit : " <<sp-cp;
    }
    else if(sp<cp){
        cout<<"Loss : " <<cp-sp;
    }
    else{
        cout<<"No profit and No loss";
    }
}