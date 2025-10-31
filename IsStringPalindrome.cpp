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


bool fnd(string w,int l,int r){
    
    if(l>=r)return 1;
    if(w[l]!=w[r])return 0;
    return fnd(w,l+1,r-1);

}


void solve(){    

    string w; cin>>w;
    int si=w.size(); 
    if(fnd(w,0,si-1))yes;
    else no;

}


int main(){

    SLAY
    int t=1; // cin>>t;
    while(t--) solve();
}

 