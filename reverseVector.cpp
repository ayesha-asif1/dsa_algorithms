#include <iostream>
#include <vector>
using namespace std;

void printReverse(vector<int>& vec) {
    for (int i = vec.size() - 1; i >= 0; --i) {
        cout << vec[i] << " ";
    }
    cout << endl;
}

int main() {
    vector<int> myVec = {1, 2, 3, 4};
    printReverse(myVec);
    return 0;
}
