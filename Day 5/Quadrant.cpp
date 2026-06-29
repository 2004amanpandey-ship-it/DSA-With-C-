#include<iostream>
using namespace std;
int main(){
    float x,y;
    cout<<"Enter the Point of x and Y:";
    cin>>x>>y;
    if(x==0 && y==0)
        cout<<"Origin";
   else if(x==0)
      cout<<"point is on y axis";
   else if(y==0)
      cout<<"point is on x axis";
   else if(x>0 && y>0)
      cout<<"point is on First Quadrant";
   else if(x<0&&y>0)
      cout<<"point is on second Quadrant";
   else if(x<0 && y<0)
      cout<<"point is on third Quadrant";
      else
      cout<<"point is on fourth Quadrant";


}