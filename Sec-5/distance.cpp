#include<iostream>
using namespace std;

int main(){
    int u,v,a;
    cout<<"Enter the initial velocity, final velocit and acceleration respectively - ";
    cin>>u>>v>>a;
    float distance;
    distance = (v*v-u*u)/(2*a);
    cout<<"The distnce is = "<<distance;
    return 0;
}