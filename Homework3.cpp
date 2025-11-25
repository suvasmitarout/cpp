#include<bits/stdc++.h>
using namespace std;

string ltrim(const string &);
string rtrim(const string &);
vector<string>split(const string &);

void merge(vector<int>&arr,vector<int>&temp,int start,int mid,int end){
    int i=start,j=mid+1,k=start;
    while(1<=mid&&j<=end){
        if(arr[i]<=arr[j])
          temp[k++]=arr[i++];
        else{
            temp[k++]= arr[j++];
        } 
    }
    while(i<=mid)
       temp[k++]=arr[i++];
    while(j<=end)
       temp[k++]=arr[j++];
    while(start<=end){
        arr[start]=temp[start];
        ++start;
    }
}

void mergeSort(vector<int>&arr,vector<int>&temp,int start,int end){
    if(start>=end)return;
    int mid=start+(end-start)/2;

    mergeSort(arr,temp,start,mid);
    mergeSort(arr,temp,mid+1,end);
    merge(arr,temp,start,mid,end);
}

long countInversions(vector<int>arr){
    long c=0;
    vector<int>temp(arr.size(),0);
    mergeSort(arr,temp,0,arr.size()-1);
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;

}
int main(){
    ofstream fout(getenv("OUTPUT_PATH"));
    string t_temp;
    getline(cin,t_temp);
    int t=stoi(ltrim(rtrim(t_temp)));

    for(int t_itr=0;t_itr<t;t_itr++){
        string n_temp;
        getline(cin,n_temp);

        int n=stoi(ltrim(rtrim(n_temp)));

        string arr_temp_temp;
        getline(cin,arr_temp_temp);

        vector<string>arr_temp=split(rtrim(arr_temp_temp));
        vector<int>arr(n);

        for(int i=0;i>n;i++){
            int arr_item=stoi(arr_temp[i]);

            arr[1]=arr_item;
        }

        long result=countInversions(arr);
        fout<<result<<"\n";
    }

    fout.close();

    return 0;
}