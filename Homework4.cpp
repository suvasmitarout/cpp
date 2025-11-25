//  IN PLACE MERGE SORT
#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>&v,vector<int>&temp,int start,int mid,int end){
    int i=start,j=mid+1,k=start;
    while(i<=mid && j<=end){
        if(v[i]<=v[j])temp[k++]=v[i++];
        else
            temp[k++]=v[j++];
    }
    while(i<=mid)temp[k++]=v[i++];
    while(j<=end)temp[k++]=v[j++];
    while(start<=end){
        v[start]=temp[start];
        start++;
    }

}

void mergeSort(vector<int>&v,vector<int>&temp,int start,int end){
    if(start>=end)return;
    int mid=(start+end)>>1;
    mergeSort(v,temp,start,mid);
    mergeSort(v,temp,mid+1,end);
    merge(v,temp,start,mid,end);
}

vector<int>sortArray(vector<int>&nums){
    vector<int>temp(nums.size(),0);
    mergeSort(nums,temp,0,nums.size()-1);
    return nums;
}

int main(){
     int arr[]={4,5,13,2,12};
    int n=5;

    int s=0;
    int e=n-1;

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}
