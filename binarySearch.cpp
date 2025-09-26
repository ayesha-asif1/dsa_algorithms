#include<iostream>
#include<vector>
using namespace std;
int binarySearch(vector<int>arr,int tar){
    int st=0,end=arr.size()-1;
    while(st<=end){
        int mid=(st+end)/2;
        if(tar>arr[mid]){
            st=mid+1;
        }else if(tar<arr[mid]){
            end=mid-1;
        }else{
            return mid;
        }
    }
    return -1;
}
int main(){
    vector<int>arr1={1,2,3,6,7,9};
    int tar1=1;
    cout<<binarySearch(arr1,tar1);
    vector<int>arr2={7,8,9,10,11,12,16};
    int tar2=12;
    cout<<binarySearch(arr2,tar2);
}