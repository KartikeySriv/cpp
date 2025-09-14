#include <iostream>
using namespace std;

int kadaneBhai(int arr[], int n)
{ 
    int maxsum = INT_MIN; // To handle all negative numbers
    int currsum = 0;

    for (int i = 0; i < n; i++)
    {
        currsum += arr[i];             // Add the current element to the running sum
        maxsum = max(maxsum, currsum); // Update maxsum if currsum is larger

        if (currsum < 0)
        {
            currsum = 0; // Reset currsum if it becomes negative
        }
    }
    return maxsum;
}

int main()
{
    int arr[] = {-2, -1, -3};
    int n = 3;

    cout << kadaneBhai(arr, n) << endl;

    return 0;
}

// #include <iostream>
// using namespace std;

// int subArrayPrinter(int *arr, int n){
//     int maxsum=INT_MIN;
//     int currsum=0;
//     for(int i=0;i<n;i++){
//         currsum+=arr[i];
//         maxsum=max(maxsum,currsum);
//         if(currsum<0){
//             currsum=0;
//         }
//     };
//     return(maxsum);
//     }

// int main(){
//     int arr[5]={-2,2,-1,1-3};
//     int n=sizeof(arr)/sizeof(int);
//     cout<<subArrayPrinter(arr,n);
//     return 0;
// }