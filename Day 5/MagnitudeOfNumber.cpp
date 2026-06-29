#include<iostream>
using namespace std;
int main(){
    int number;
    cout<<"Enter the number:";
    cin>>number;
   if((number>=0 && number<69)||(number<0 && -number<69)) cout<<"magnitudfe is smaller than 69";
   else cout<<"magnitude is not smaller than 69";
}