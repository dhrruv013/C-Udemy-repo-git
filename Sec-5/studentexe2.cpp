//WAP to calculate the net salary
#include<iostream>
using namespace std;

int main(){
    float BS;
    float POA,POD;
    cout<<"Enter your Base salary, percentage of allowance and percantage of deduction respectively : "<<endl;
    cin>>BS>>POA>>POD;
    float NS = BS + (BS*POA/100) - (BS*POD/100);

    cout<<"Your net salary is = "<<NS;
    return 0;
}

// #include<iostream>
// using namespace std;
// int main()
// {
//  float basic;
//  float percentAllow;
//  float percentDeduct;
//  float netSalary;

//  cout<<"Enter Basic Salary:";
//  cin>>basic;
//  cout<<"Enter percent of Allowences:";
//  cin>>percentAllow;
//  cout<<"Enter percent of Deductions:";
//  cin>>percentDeduct;

//  netSalary=basic+basic*percentAllow/100-
// basic*percentDeduct/100;

//  cout<<"Net Salary is:"<<netSalary<<endl;

// }