#include <iostream>

using namespace std;

int main(){

    string fullname,item;
    double price,total;
    int qty;

    cout<<"Enter Your Full Name : ";
    getline(cin,fullname);

    cout<<"Item Name : ";
    cin>>item;

    cout<<"Enter the Item Price :";
    cin>>price;

    cout<<"Enter the QTY :";
    cin>>qty;

    total = price * qty;

    cout<<"Total Bill"<<endl;
    cout<<"Customer name : "<<fullname<<endl;
    cout<<"Item name : "<<item<<endl;
    cout<<"Item price : "<<price<<endl;
    cout<<"QTY : "<<qty<<endl;
    cout<<"Final Ammount : "<<total<<endl;


}
