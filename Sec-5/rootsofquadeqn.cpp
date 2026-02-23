#include<iostream>
#include<cmath>
using namespace std;

int main(){
    cout<<"Enter coefficients a,b,c of quadratic eqn. - ";
    int a,b,c;
    cin>>a>>b>>c;
    float r1,r2;
    r1=(-b+sqrt(b*b-4*a*c))/(2*a);
    r2=(-b-sqrt(b*b-4*a*c))/(2*a);
    cout<<"The two roots of given eqn are = "<<r1<<"&"<<r2;
    return 0;
}