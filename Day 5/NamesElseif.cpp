#include<iostream>
using namespace std;
int main(){
    int number;
    cout<<"Enter the number:";
    cin>>number;
    if(number%5==0 && number%3==0) cout<<"anuj";
    else if(number%5==0) cout<<"Kartikey";
    else if(number%3==0) cout<<"Sakshi";
    else cout<<"hitesh";
}