#include <iostream>
#include <vector>
using namespace std;

bool isValid(int n, int m, vector<int>& arr, int maxAllowedPages) {
    int students = 1, pages = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] > maxAllowedPages) return false;
        if(pages + arr[i] <= maxAllowedPages) {
            pages += arr[i];
        } else {
            students++;
            pages = arr[i];
        }
    }
    return students <= m;
}

int allocateBooks(int n, int m, vector<int>& arr) {
    if(m > n) return -1;

    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }

    int ans = -1, st = 0, end = sum;
    while(st <= end) {
        int mid = st + (end - st) / 2;
        if(isValid(n, m, arr, mid)) {
            ans = mid;
            end = mid - 1;
        } else {
            st = mid + 1;
        }
    }
    return ans;
}

int main() {
    vector<int> arr = {15, 17, 20};
    int n = arr.size();
    int m = 2; // Changed to a valid case
    cout << allocateBooks(n, m, arr);
    return 0;
}
