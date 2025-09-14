#include <iostream>
using namespace std;

int searchin(int *arr, int n, int el){
    for(int i=0;i<n;i++){
        if(arr[i]==el){
            return i;
        }
    }

    return -1; 

    }

int main(){
    int array[]={9,2,5,8,1,4,8};
    int n=sizeof(array)/sizeof(int);

    cout<<searchin(array,n,1);
    return 0;
}