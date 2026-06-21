#include<iostream>
using namespace std;
int main(){
    float principle,rate,time,simple;
    cout<<"enter the principle:";
    cin>>principle;
    cout<<"enter the rate in percent:";
    cin>>rate;
    cout<<"enter the time:";
    cin>>time;
    simple=principle*(rate/100)*time;
    cout<<"Simple interst would be :"<<simple;
    return 0;

}