

/*
Place n
 queens on an n×n
 board such that no two queens attack each other. Count the number of valid arrangements using recursion.

Input
A single integer n
 (1≤n≤10).

Output
Print the number of valid configurations.
*/



#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define nl return
#define SLAY ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define dd double
#define ld long double
#define PI acos(-1)


/*  pring the num of valid arrangements using recursion. */

ll n=7;
vector<ll>v(n,-1);
// vector<ll>dp(n,-1);

bool val(ll idx){

    for(int i=0;i<idx;i++){
        if(v[i]!=-1&&(v[i]==v[idx]||abs(v[i]-v[idx])==(abs(i-idx))))return 0;
    }
    return 1;

}

 

ll fnd(ll idx){

    if(idx==n)return 1;
    ll ans=0;
    for(int j=0;j<n;j++){ // for every row in a col
        v[idx]=j;
        if(val(idx)){
            ans+=fnd(idx+1);
        }
        v[idx]=-1;
    }
    return ans;
}



void solve(){

    cin>>n; 
    v=vector<ll>(n,-1);
    // dp=vector<ll>(n,-1);
  
    cout<<fnd(0)<<endl;
}


int main(){

    SLAY
    int t=1; // cin>>t;
    while(t--) solve();

}

 