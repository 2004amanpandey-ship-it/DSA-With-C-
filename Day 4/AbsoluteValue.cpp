// #include<iostream>
// using namespace std;
// int main(){
//      int number;
//     cout<<"enter the number :";
//     cin>>number;
//     if(number>0) cout<< "Absolute value is:"<<number;
//     else cout<< "Absolute value is:"<<-number;
// } first method isme n ki value change nhi hui hai n jo tha whi hai


#include<iostream>
using namespace std;
int main(){
    int number;
    cout<<"enter the number :";
    cin>>number;
    if(number<0) number*=-1;
    cout<< "Absolute number is "<< number;
}