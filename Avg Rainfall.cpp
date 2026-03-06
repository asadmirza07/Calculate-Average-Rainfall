#include<iostream>
using namespace std;
 
int main()
{
    string s1,s2,s3;
    float r1,r2,r3;
    double avg;

    cout<<"Enter the month and its rain amount."<<endl;
    cin>>s1>>r1;

    cout<<"Enter the month its rain amount."<<endl;
    cin>>s2>>r2;

    cout<<"Enter the month and its rain amount."<<endl;
    cin>>s3>>r3;

    avg = (r1+r2+r3)/3;

    cout<<"The average of rainfall in "<<s1<<" "<<s2<<" "<<s3<< " is ";
    cout<<avg;
 
return 0;
}