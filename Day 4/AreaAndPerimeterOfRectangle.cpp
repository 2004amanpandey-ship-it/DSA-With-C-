#include<iostream>
using namespace std;
int main(){
    int length,breadth;
    cout<<"Enter the length of rectangle :";
    cin>>length;
    cout<<"Enter the breadth of rectangle:";
    cin>>breadth;
    float area=length*breadth;
    float perimeter=2*(length+breadth);
    if(area>perimeter) cout<<"area is greater than perimeter ";
   else cout<<"No, area is greater not than perimeter";


}
