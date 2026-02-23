#include<iostream>
using namespace std;
//volume of a cylinder
int main(){
    float radius,height,volume;
    cout<<"Enter radius and height of cylinder - ";
    cin>>radius>>height;
    volume=3.14*radius*radius*height;
    cout<<"The volume of cylinder is = "<<volume;
    return 0;
}