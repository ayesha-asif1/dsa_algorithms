#include <iostream>
using namespace std;


 // Iterative version of the Josephus problem
 //Time Complexity: O(n)
 // total number of people
 //k eliminate every k-th person
 
int findTheWinnerIterative(int n, int k) {
    int ans = 0; // base case: with 1 person, winner is at index 0
    for (int i = 2; i <= n; i++) {
        ans = (ans + k) % i;
    }
    return ans + 1; // convert 0-based index to 1-based index
}

int main() {
    int n, k;
    cout << "Enter number of people (n): ";
    cin >> n;
    cout << "Enter step count (k): ";
    cin >> k;

    int ans = findTheWinnerIterative(n, k);
    cout << "The winner is person: " << ans << endl;

    return 0;
}
