// Rat in a maze;
#include<iostream>
#include<vector>
using namespace std;

bool issafe(int i,int j,int row,int col,int arr[][3],vector<vector<bool>>&visited){
    if((i>=0&&i<row) && (j>=0&&i<col) && (arr[i][j]==1)&&(visited[i][j]==false)){
        return true;

    }
    else{
        return false;
    }
}

void solveMaze(int arr[3][3],int row,int col,int i,int j,vector<vector<bool>>& visited,vector<string>& path,string output  ){
    // base case
    if(i==row-1 && j==col-1){
        // answer found
        path.push_back(output);
        return ;

    } 
    // Down-> i+1,j
   if(issafe(i+1,j,row,col,arr,visited)){
    visited[i+1][j]=true;
    solveMaze(arr,row,col,i+1,j,visited,path,output+'D');
    //backtrack
    visited[i+1][j]=false; 
   }

    // Left -> i,j-1
   if(issafe(i,j-1,row,col,arr,visited)){
    visited[i][j-1]=true;
    solveMaze(arr,row,col,i,j-1,visited,path,output+'L');
    //backtrack
    visited[i][j-1]=false; 
   }

   //Right -> i,j+1
   if(issafe(i,j+1,row,col,arr,visited)){
    visited[i][j+1]=true;
    solveMaze(arr,row,col,i,j+1,visited,path,output+'R');
    //backtrack
    visited[i][j+1]=false; 
   }

   // Up -> i-1,j  
   if(issafe(i-1,j,row,col,arr,visited)){
    visited[i-1][j]=true;
    solveMaze(arr,row,col,i-1,j,visited,path,output+'U');
    //backtrack
    visited[i-1][j]=false; 
   }   
   

}

int main(){
    int maze[3][3]={{1,0,0},
             {1,1,0},
             {1,1,1}};

    if(maze[0][0]==0){
        cout<<"No path Exists"<<endl;
        return 0;
    }         
    int row=3;
    int col=3;

    vector<vector<bool>>visited(row,vector<bool>(col,false));        
    // src ki value k true mark kerdete h
    visited[0][0]=true;

    vector<string>path;
    string output="";

    solveMaze(maze,row,col,0,0,visited,path,output);

    cout<<"printing the results"<<endl;
    for(auto i:path){
        cout<<i<<" ";
    }
    cout<<endl;
              
}