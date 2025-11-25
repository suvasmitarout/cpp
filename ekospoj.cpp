#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool isPossibleSolution(vector<long long int>trees,long long int m,long long int mid){
    long long int woodcollected=0;
    for(int i=0;i<trees.size();i++){
        if(trees[i]>mid){
            woodcollected+=trees[i]-mid;
        }
    }
    return woodcollected>=m;
}
long long int MaxsawbladeHeight(vector<long long int>trees,long long int m){
   long long int start=0; int end,ans=-1;
//  int end= int Max element(trees.begin()trees.end());

while(start<=end){
    long long int mid =start+(end-start)/2;
    if(isPossibleSolution(trees,m,mid)){
        ans=mid;
        start=mid+1;
    }
    else{
        end=mid-1;
    }
    return ans;
}
}
int main(){
    long long int n,m;
    cin>>n>>m;
    vector<long long int>trees;
    while(n--){
        long long int height;
        cin>>height;
        trees.push_back(height);
    }
    cout<<MaxsawbladeHeight(trees,m)<<endl;
    return 0;

}
     


   
