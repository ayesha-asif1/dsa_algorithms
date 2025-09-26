#include <iostream>
#include <vector>
using namespace std;

// ✅ Step 1: Moore’s Voting Algorithm to find a candidate
int findMajorityCandidate(vector<int>& nums) {
    int candidate = nums[0];
    int count = 1;

    for (int i = 1; i < nums.size(); i++) {
        if (nums[i] == candidate) {
            count++;
        } else {
            count--;
            if (count == 0) {
                candidate = nums[i];
                count = 1;
            }
        }
    }

    return candidate;
}

// ✅ Step 2 (Optional): Confirm the candidate is actually majority
bool isMajority(vector<int>& nums, int candidate) {
    int count = 0;
    for (int num : nums) {
        if (num == candidate) {
            count++;
        }
    }
    return count > nums.size() / 2;
}

// ✅ Main Function
int main() {
    // 🔹 Test Case 1 - Majority exists
    vector<int> nums1 = {2, 2, 1, 1, 1, 2, 2};
    int candidate1 = findMajorityCandidate(nums1);
    cout << "Majority candidate: " << candidate1 << endl;

    if (isMajority(nums1, candidate1)) {
        cout << "Confirmed: " << candidate1 << " is the majority element.\n";
    } else {
        cout << "Warning: No majority element exists.\n";
    }

    // 🔹 Test Case 2 - No majority
    vector<int> nums2 = {1, 2, 3, 4, 5};
    int candidate2 = findMajorityCandidate(nums2);
    cout << "\nMajority candidate: " << candidate2 << endl;

    if (isMajority(nums2, candidate2)) {
        cout << "Confirmed: " << candidate2 << " is the majority element.\n";
    } else {
        cout << "Warning: No majority element exists.\n";
    }

    return 0;
}
