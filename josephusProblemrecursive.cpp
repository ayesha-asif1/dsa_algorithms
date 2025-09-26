#include <iostream>
#include <vector>
using namespace std;

/*
 * Recursive function to find the winner of the Josephus problem
 * person[]     : keeps track of alive(0) / eliminated(1)
 * n            : total number of people
 * index        : current position in the circle
 * person_left  : how many people are still alive
 * k            : every k-th person is eliminated
 */
int winner(vector<bool>& person, int n, int index, int person_left, int k) {
    // Base case: if only one person is left, return their index
    if (person_left == 1) {
        for (int i = 0; i < n; i++)
            if (person[i] == 0) {
                return i;
            }
    }

    // Find the k-th person to eliminate
    int kill = (k - 1) % person_left;
    while (kill--) {
        // move to the next person (circularly)
        index = (index + 1) % n;

        // skip over already eliminated people
        while (person[index] == 1) {
            index = (index + 1) % n;
        }
    }

    // Eliminate the chosen person
    person[index] = 1;

    // Move index to the next alive person
    while (person[index] == 1) {
        index = (index + 1) % n;
    }

    // Recur for the reduced circle
    return winner(person, n, index, person_left - 1, k);
}

/*
 * Wrapper function to initialize the problem
 */
int findTheWinner(int n, int k) {
    vector<bool> person(n, 0); // Initially all people are alive (0)
    return winner(person, n, 0, n, k) + 1; // +1 to convert 0-based index to 1-based
}

/*
 * Main function to test the implementation
 */
int main() {
    int n, k;
    cout << "Enter number of people (n): ";
    cin >> n;
    cout << "Enter step count (k): ";
    cin >> k;

    int ans = findTheWinner(n, k);
    cout << "The winner is person: " << ans << endl;

    return 0;
}
