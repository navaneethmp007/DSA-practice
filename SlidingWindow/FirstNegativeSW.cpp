#include<iostream>
using namespace std;

int main(){
    int arr[] = {2,-3, 4, 4, -7, -1, 4, -2, 6};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 3;
    int ans[n-k+1];  // Array to store the results of the sliding window

    // Process the first window
    int preIdx = -1;
    for (int i = 0; i < k; i++) {
        if (arr[i] < 0) {
            preIdx = i;
            break;
        }
    }
    if (preIdx == -1) ans[0] = 1;  // If no negative number in the first window
    else ans[0] = arr[preIdx];  // If there's a negative number in the first window

    // Process the rest of the sliding windows
    int i = 1;
    int j = k;
    while (j < n) {
        // Slide the window: move the window one step to the right
        if (preIdx >= i) {
            ans[i] = arr[preIdx];  // If a negative number is found, it will be the answer for this window
        } else {
            // If no negative number is found in the current window, keep the previous negative number
            // Find the first negative number in the current window
            preIdx = -1;
            for (int m = i; m <= j; m++) {
                if (arr[m] < 0) {
                    preIdx = m;
                    break;
                }
            }
            if (preIdx == -1) {
                ans[i] = 1;  // No negative number in the current window
            } else {
                ans[i] = arr[preIdx];  // First negative number in the current window
            }
        }
        i++;
        j++;
    }

    // Print the results for all windows
    for (int i = 0; i < n - k + 1; i++) {
        cout << ans[i] << " ";
    }
}
