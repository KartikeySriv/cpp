#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"ENTER SIZE OF ARRAY:";
    cin>>n;

    int arr[n];
    cout<<"ENTER "<<n<<" VALUE TO ENTER IN ARRAY:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int start=0;
    int end=n-1;

    while(start<end){
        int temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }

    cout<<"REVERSE ARRAY:";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}