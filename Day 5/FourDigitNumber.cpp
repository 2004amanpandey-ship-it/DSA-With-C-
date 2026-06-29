#include<iostream>
using namespace std;
int main(){
    int number;
    cout<<"Enter the number:";
    cin>>number;
    if((number>=1000 and number<=9999)||(number>=-9999 && number <=-1000)) cout<< number<<" is a four digit number";
    else cout<< number <<" is not a four digit number";

}