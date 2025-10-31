
/*
Given an array and a target T, determine whether any subset sums to T using recursion.

Input
First line: an integer n (1≤n≤20).
Second line: n space-separated integers.
Third line: integer T.

Output
Print YES if a subset sums to T, otherwise print NO.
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

ll n=10, tar=0;
vector<ll>v(n);
 

bool fnd(ll num,int idx){
 
    if(num==tar) return 1;
    if(idx==n) return 0;
    return fnd(num+v[idx],idx+1)||fnd(num,idx+1);

}


void solve(){

    cin>>n; 
    v=vector<ll>(n);
    for(int i=0;i<n;i++) cin>>v[i];
    cin>>tar;
    if(fnd(0,0))yes;
    else no;
    
}


int main(){

    SLAY
    int t=1; // cin>>t;
    while(t--) solve();

}

 