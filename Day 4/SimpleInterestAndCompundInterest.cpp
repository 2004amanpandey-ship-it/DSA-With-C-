#include<iostream>
using namespace std;
int main(){
    int sp,cp;
    cout<<"Enter the selling prize:";
    cin>>sp;
    cout<<"Enter the cost prize:";
    cin>>cp;
    if(sp>cp) cout<<"Profit is:"<<sp-cp;
   else if(sp<cp) cout<<"loss is:"<<cp-sp;
   else cout<<"no profit no loss";


}
