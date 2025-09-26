#include<iostream>
#include<vector>
using namespace std;
bool isPossible(vector<int>&arr,int n,int m,int maxAllowedTime){//O(n)
    int painter=1,time=0;
    for(int i=0;i<=n;i++){
    if(time+arr[i]<=maxAllowedTime){
        time+=arr[i];
    }else{
        painter++;
        time=arr[i];}
    }
    return painter<=m;
}
int minTimeToPaint(vector<int>&arr,int n,int m){//O(log(sum)*n)
    int maxVal=INT8_MIN;
    int sum=0;
    for(int i=0;i<n;i++){//O(sum)
        sum+=arr[i];
        maxVal=max(maxVal,arr[i]);
    }
    int st=maxVal,end=sum,ans=0;
    while(st<=end){//O(log(n))
        int mid= st+(end-st)/2;
        if(isPossible(arr,n,m,mid)){
            ans=mid;
            end=mid-1;
        }else{
            st=mid+1;
        }
    }
    return ans;
}
int main(){
     vector<int>arr={10,20,40,30};
     int m=2,n=4;
     cout<<minTimeToPaint(arr,n,m);
     return 0;

}