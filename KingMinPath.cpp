/*
 Every square of a 5×5 chessboard has a non-negative number written on it.
The king wants to move from the lower-left corner of the board to the upper-right corner,
but it can only move:one square upwards, one square to the right, or one square diagonally to the upper-right.
The cost of visiting a square is equal to the number written on it.

Find the minimum possible cost for the king to reach the upper-right corner from the lower-left corner.

Input
The input consists of 5 lines, each containing 5 non-negative integers (each up to 1000).
The lower-left corner (row 5, column 1) is guaranteed to have cost 0.

Output
Print a single integer — the minimum path cost.
*/


#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
#define stop return


ll n=5,m=0; 
string w;
vector<ll>v(n),dp(n,-1); 
ll mx=LLONG_MAX;
bool f=0;
vector<vector<ll>>arr;

ll fnd(int x,int y){

    if(x==0&&y==4)return arr[x][y];
    
    ll ch1=mx,ch2=mx,ch3=mx;
    if(x-1>=0&&y<5) ch1=fnd(x-1,y);
    if(x>=0&&y+1<5) ch2=fnd(x,y+1);
    if(x-1>=0&&y+1<5) ch3=fnd(x-1,y+1);
    
    return min({ch1,ch3,ch2})+arr[x][y];
 

}

void solve(){
    
    arr=vector<vector<ll>>(n,vector<ll>(n));
    for(int i=0;i<n;i++) for(int j=0;j<n;j++)cin>>arr[i][j];
    ll num=fnd(4,0);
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

