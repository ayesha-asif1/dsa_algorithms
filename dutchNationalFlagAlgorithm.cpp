#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    
#include <iostream>
#include <vector>
using namespace std;

// Dutch National Flag algorithm
// Sorts an array containing only 0s, 1s and 2s in one pass.
// Invariant:
//   - all indices < low  : 0
//   - low <= indices < mid : 1 (not fixed yet)
//   - mid .. high : unknown
//   - indices > high : 2
void dutch_national_flag(vector<int> &a) {
    int low = 0;
    int mid = 0;
    int high = (int)a.size() - 1;

    while (mid <= high) {
        if (a[mid] == 0) {
            swap(a[low], a[mid]);
            low++;
            mid++;
        } else if (a[mid] == 1) {
            mid++;
        } else { // a[mid] == 2
            swap(a[mid], a[high]);
            high--;
            // note: do NOT increment mid here because the element swapped from 'high'
            // hasn't been examined yet.
        }
    }
}

int main() {
    vector<int> arr = {2, 0, 2, 1, 1, 0, 0, 2, 1};

    cout << "Before: ";
    for (int x : arr) cout << x << ' ';
    cout << '\n';

    dutch_national_flag(arr);

    cout << "After:  ";
    for (int x : arr) cout << x << ' ';
    cout << '\n';

    return 0;
}

}
