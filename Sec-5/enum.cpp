#include<iostream>
using namespace std;

enum day{mon,tue,wed,thru=11,fri,sat,sun};


#define mon 0
//const int mon=0;


int main(){
    day d;
    d=wed;
    cout<<d<<endl;
    cout<<mon<<endl;
    cout<<thru<<endl;
    cout<<sun<<endl;
    return 0;

}

