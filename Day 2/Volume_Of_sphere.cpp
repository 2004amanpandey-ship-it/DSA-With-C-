#include<iostream>
using namespace std;

int main() {
    float radius, volume;

    cout << "Enter radius of sphere: ";
    cin >> radius;

    volume = 4/3*3.1416*radius*radius*radius;

    cout << "volume of sphere is: " << volume;

    return 0;
}