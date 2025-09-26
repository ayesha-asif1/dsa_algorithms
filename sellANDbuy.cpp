#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0;
        int bestBuy = prices[0];

        for (int i = 1; i < prices.size(); i++) {
            if (prices[i] > bestBuy) {
                maxProfit = max(maxProfit, prices[i] - bestBuy);
            }
            bestBuy = min(bestBuy, prices[i]);
        }

        return maxProfit;
    }
};

int main() {
    int n;
    cout<<"Enter number of days"<<endl;
    cin>>n;
    vector<int>prices(n);
    cout<<"Enter price for each day stock"<<endl;
    for(int i=0;i<n;i++){
        cin>>prices[i];
    }
    Solution sol;
    int profit=sol.maxProfit(prices);
    cout<<"Maximum Profit= "<<profit;
    return 0;
}
