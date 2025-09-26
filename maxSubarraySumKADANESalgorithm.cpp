#include<iostream>
using namespace std;
int main(){
    int nums[]={1,2,3,4,5};


        int currSum=0;
        int maxSum=INT8_MIN;
        for(int value:nums){
            currSum+=value;
            maxSum=max(currSum,maxSum);
            if(currSum<0){
                currSum=0;
            }
        }
        cout<< maxSum;}
    