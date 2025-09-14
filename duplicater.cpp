#include <iostream>
using namespace std;

bool duplicater(int *arr, int n){
    for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                if (nums[i] == nums[j])
                    return true;
            }
        }
        return false;
}

int main(){
    int array[]={1,2,3,4,5};
    int n=sizeof(array)/sizeof(int);
    cout<<duplicater(array,n);
    return 0;
}