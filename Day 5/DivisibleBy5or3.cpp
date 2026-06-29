#include<iostream>
using namespace std;
int main(){
    int number;
    cout<<"Enter the number:";
    cin>>number;
    if(number%5==0 or number%3==0) cout<< number<<" is divisible by 5 or 3";
    else cout<< number <<" is not divisible by 5 or 3";

}