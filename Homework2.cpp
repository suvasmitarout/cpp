// COUNT INVERSIONS
#include<bits/stdc++.h>
using namespace std;

string ltrim(const string &);
string rtrim(const string &);
vector<string> split(const string &);

long countInversions(vector<int>arr){
    int count=0;
    for(int i=0;i<arr.size();i++){
        for(int j=i+1;j<arr.size();j++){
            count=arr[i]>arr[j]?count+1:count;
        }
    }
    return count;
}

int main(){
    ofstream fout(getenv("OUTPUT_PATH"));
    string t_temp;
    getline(cin,t_temp);
}