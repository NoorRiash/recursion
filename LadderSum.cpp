/*
You have a ladder with n stairs numbered from 1 (bottom) to n (top). On each stair i 
there is an integer ai . You start before stair 1 (at stair index 0).
In one move, you may step up by either one or two stairs.
Whenever you land on a stair, you add the number written on it to your sum. 
Your goal is to reach the top stair n with the maximum possible sum.

Input
The first line contains a single integer n (1≤n≤20).

The second line contains n space-separated integers a1,a2,…,an (−10000≤ai≤10000).

Output
Print a single integer — the maximum possible sum you can obtain when reaching stair n.
*/



#include<bits/stdc++.h>
#define FOR() for (int i = 0; i < n; i++)
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
#define stop return


ll n=10; 
vector<ll>v(n),dp(n,-1); 
ll mn=LLONG_MIN;

ll fnd(int idx){

    if(idx==n)return v[n];
    if(idx>n)return mn;
    if(dp[idx]!=-1)return dp[idx];

    ll ch1=fnd(idx+1);
    ll ch2=fnd(idx+2);

    ll ans=v[idx];
    ans+=max(ch1,ch2);

    dp[idx]=ans;
    return ans;

}

void solve(){

    cin>>n; 
    v=vector<ll>(n+1);
    for(int i=1;i<=n;i++)cin>>v[i];
    dp=vector<ll>(n+1,-1);
    cout<<fnd(0)<<endl;

}


int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}

