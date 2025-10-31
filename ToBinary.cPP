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


void bin(int n){
    if(n==0)return; 
    bin(n/2);
    cout<<(n%2);
}

void solve(){
    int n; cin>>n; 
    bin(n);
}

int main(){
    SLAY
    int t=1; // cin>>t;
    int n; 
    while(t--) solve();
}


