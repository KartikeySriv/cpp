#include <iostream>
using namespace std;

void funct(int arr[],int n,int key){
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            cout<< "ELEMENT IS AT "<<i<<" INDEX";
        }
    }
}

int main() {
    int n;
    cout<<"ENTER SIZE OF ARRAY:";
    cin>>n;

    int arr[n];
    cout<<"ENTER "<<n<<" VALUE TO ENTER IN ARRAY:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int key;
    cout<<"ENTER KE VALUE TO FIND:";
    cin>>key;

    funct(arr,n,key);
    
    return 0;
}