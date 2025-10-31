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


int SumOfDigits(int n){
    if(n==0)return 0; 
    return n%10+SumOfDigits(n/10);
}

void solve(){
    int n; cin>>n; 
    cout<<SumOfDigits(n);
}

int main(){
    SLAY
    int t=1; // cin>>t;
    int n; 
    while(t--) solve();
}


