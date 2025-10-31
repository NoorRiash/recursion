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


vector<int>dp;
int n=10;

int fnd(int x){
    
    if(x==n)return 1;
    if(x>n)return 0;
    int ans=fnd(x+1)+fnd(x+2);
    return ans;
}


void solve(){
    cin>>n; 
    cout<<fnd(1)<<endl;
}


int main(){
    SLAY
    int t=1; // cin>>t;
    while(t--) solve();
}


