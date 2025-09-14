#include <iostream>
using namespace std;

int* func(){
    int *ptr = new int;
    *ptr=1200;
    cout<<"POINTER POINTS TO: "<<ptr<<endl;
    return ptr;
}

int main()
{
    int *ptr=func();
    cout<<*ptr;
}