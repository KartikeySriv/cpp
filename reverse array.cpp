#include<iostream>
using namespace std;

int main() {
    int n;
    cout<<"ENTER SIZE OF ARRAY:";
    cin>>n;

    int arr[n];
    cout<<"ENTER "<<n<<" VALUE TO ENTER IN ARRAY:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int arr2[n];
    for (int i = 0; i < n; i++)
    {
        int j=n-i-1;
        arr2[i]=arr[j];
    }
    for(int i=0;i<n;i++){
        arr[i]=arr2[i];
    }
    cout<<"REVERSED ARRAY:";
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    
}
