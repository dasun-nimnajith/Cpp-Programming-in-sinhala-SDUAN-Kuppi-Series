#include <iostream>

using namespace std;

int main(){

    int year;

    cout<<"Enter a Year : ";
    cin>>year;

    if(year % 4 == 0){
        cout<<"This is a Leap Year.";
    }
    else{
        cout<<"is Not a Leap Year.";
    }


}


