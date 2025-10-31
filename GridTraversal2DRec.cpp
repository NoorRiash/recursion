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


int mxSum(vector<vector<int>>&v,int n,int idx1,int idx2){

    if(idx1==n-1&&idx2==n-1)return v[idx1][idx2];
    if(idx1>=n||idx2>=n)return 0;
    return max(mxSum(v,n,idx1+1,idx2)+v[idx1][idx2],mxSum(v,n,idx1,idx2+1)+v[idx1][idx2]);

}

void solve(){
    int n; cin>>n; 
    vector<vector<int>>v(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>v[i][j];
        }
    }
    cout<<mxSum(v,n,0,0)<<endl;
}

int main(){
    SLAY
    int t=1; // cin>>t;
    int n; 
    while(t--) solve();
}

