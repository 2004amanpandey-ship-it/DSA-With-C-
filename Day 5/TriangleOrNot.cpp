#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter sides of a triangle:";
    cin>>a>>b>>c;
    if(a+b>c && a+c>b && b+c>a) cout<< "It is a triangle";
    else cout<<"it is not a triangler";

}