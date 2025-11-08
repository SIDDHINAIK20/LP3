#include<iostream>
#include<vector>
using namespace std;

int ks(int W, vector<int>& wt, vector<int>& val, int n, vector<vector<int>>& dp){
    if(dp[n][W]!=-1){
        return dp[n][W];
    }
    if(n==0 || W==0){
        return 0;
    }

    if(wt[n-1]>W){
        dp[n][W]=ks(W,wt,val,n-1,dp);
    }
    else{
        int include=val[n-1]+ks(W-wt[n-1],wt,val,n-1,dp);
        int exclude=ks(W,wt,val,n-1,dp);
        dp[n][W]=max(include,exclude);
    }
    return dp[n][W];
}

int knapsack(int W, vector<int>& wt,vector<int>& val, int n){
    vector<vector<int>> dp(n+1,vector<int>(W+1,-1));
    return ks(W,wt,val,n,dp);
}

int main(){
    vector<int> val = {60, 120, 100};
    vector<int> wt = {10, 30, 20};

    cout<<"Max. val:"<<knapsack(50,wt,val,val.size());
}