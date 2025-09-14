#include <iostream>
using namespace std;

int main()
{   
    int n;
    cout<<"ENTER SIZE OF ARRAY:";
    cin>>n;
    int arr[n];
    cout<<"ENTER ARRAY ELEMENTS:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int maxel=0;
    for(int i=0;i<n;i++){
        if(arr[i]>maxel){
            maxel=arr[i];
        }
    }
    cout<<"MAX ELEMENT IN THIS ARRAY IS:"<<maxel;
    return 0;
}