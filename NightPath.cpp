/*
You are given a rectangular board N×M, with a chess knight placed in the top-left corner (cell (1,1)).
The knight can only move downwards and to the right, in one of two ways:

Two squares down and one to the right;
One square down and two to the right.
Find the number of distinct paths the knight can take to reach the bottom-right corner (N,M).

Input
The first line contains two space-separated integers N and M (1≤N,M≤10).

Output
Print a single integer — the number of different knight paths from (1,1) to (N,M).
*/


#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
#define stop return


ll n=10,m=0; 
string w;
vector<ll>v(n),dp(n,-1); 
ll mn=LLONG_MIN;
bool f=0;

ll fnd(int x,int y){

    if(x==n-1&&y==m-1)return 1; 

    ll ans=0;    
    if(x+2<n&&y+1<m)ans+=fnd(x+2,y+1);
    if(x+1<n&&y+2<m)ans+=fnd(x+1,y+2);

    return ans;

}

void solve(){

    cin>>n>>m; 
    ll num=fnd(0,0);
    cout<<num<<endl;

}


int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}

