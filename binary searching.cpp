#include <iostream>
using namespace std;

int binsea(int arr[], int n, int key){
    int start=0;
    int end=n-1;
    while(start<=end){
        int mid=(start+end)/2;
        if(arr[mid]==key){
            return mid;
        }else if(arr[mid]>key){
            end=mid-1;
        }else{
            start=mid+1;
        }
    }
    return -1;
}

int main(){
    int n;
    cout<<"ENTER SIZE OF ARRAY:";
    cin>>n;

    int arr[n];
    cout<<"ENTER "<<n<<" VALUE TO ENTER IN ARRAY:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int key;
    cout<<"ENTER VALUE TO SEARCH:";
    cin>>key;
    cout<<"THE SEARCHED VALUE IS AT "<<binsea(arr,n,key)<<" INDEX";
    return 0;
}