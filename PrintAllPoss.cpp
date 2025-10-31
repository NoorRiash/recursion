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


void find(int n,string str){
    
    if(str.size()==n){
        cout<<str<<endl;
        return;
    }
    find(n,str+"0");
    find(n,str+"1");
}

void solve(){
    int n; cin>>n;
    string w="";
    find(n,w);
}

int main(){
    SLAY
    int t=1; // cin>>t;
    int n; 
    while(t--) solve();
}

