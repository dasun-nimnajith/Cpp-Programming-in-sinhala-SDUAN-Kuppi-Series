#include <iostream>
using namespace std;
int main(){

 int age;
 string fullname,city;

 cout<<"Enter your Age : ";
 cin>>age;

 //clear the new line character  left in the input buffer
 cin.ignore();

 cout<<"Enter your Full name : ";
 getline(cin,fullname);

 cout<<"Enter your city : ";
 getline(cin,city);

 cout<<"--------------USER SUMMERY----------------"<<endl;
 cout<<"Name : "<<fullname<<endl;
 cout<<"Age : "<<age<<endl;
 cout<<"City : "<<city;

 return 0;
}
