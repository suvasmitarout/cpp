// MAX SUBARRAY SUM
#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;

int maxSumArrayHelper(vector<int>&v,int start,int end){
    if(start==end)return v[start];
    int maxLeftBorderSum=INT_MIN,maxRightBorderSUm=INT_MIN;
    int leftBorderSum=0,rightBorderSum=0;
    int mid=start+(end-start)>>1; 
    int maxLeftSum=maxSumArrayHelper(v,start,mid);
    int maxRightSum=maxSumArrayHelper(v,mid+1,end);

    // Max Cross Border Sum.
    int leftBorderSum=0,rightBorderSum=0;
    for(int i=mid;i>=start;i--){
        leftBorderSum+=v[i];
        if(leftBorderSum>maxLeftBorderSum)maxLeftBorderSum=leftBorderSum;
    }
    for(int i=mid+1;i<=end;i++){
        rightBorderSum+=v[i];
        if(rightBorderSum>maxRightBorderSum)maxRightBorderSum=rightBorderSum;
    }

    int crossBorderSum=maxLeftBorderSum + maxRightBorderSum;
    return max(maxLeftSum,max(maxRightSum,crossBorderSum));


}

int maxSubarray(vector<int>&nums){
    return maxSumArrayHelper(nums,0,nums.size()-1);

}

int main(){
    
}