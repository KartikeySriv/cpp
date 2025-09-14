#include <iostream>
#include <climits>
using namespace std;

// Function to print all subarrays
void printSubarrays(int *arr, int n) {
    for (int start = 0; start < n; start++) {
        for (int end = start; end < n; end++) {
            for (int i = start; i <= end; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
}

// Brute force approach to find maximum subarray sum
int maxSumArrayBrute(int arr[], int n) {
    int maxSum = INT_MIN;
    for (int start = 0; start < n; start++) {
        for (int end = start; end < n; end++) {
            int arraySum = 0;
            for (int i = start; i <= end; i++) {
                arraySum += arr[i];
            }
            maxSum = max(maxSum, arraySum);
        }
    }
    return maxSum;
}

// Optimized approach to find maximum subarray sum
int maxSumArrayOptimized(int arr[], int n) {
    int maxSum = INT_MIN;
    for (int start = 0; start < n; start++) {
        int currSum = 0;
        for (int end = start; end < n; end++) {
            currSum += arr[end];
            maxSum = max(maxSum, currSum);
        }
    }
    return maxSum;
}
