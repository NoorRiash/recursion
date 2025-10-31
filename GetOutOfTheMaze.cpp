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

vector<int>directions={1,-1};
bool vis[1000][1000];
int c=0;

bool find(vector<vector<char>>&v,int n,int idx1,int idx2){
    if(idx1>=n||idx2>=n||v[idx1][idx2]=='#'||vis[idx1][idx2]||idx1<0||idx2<0)return 0;
    if(v[idx1][idx2]=='E')return 1;

    vis[idx1][idx2]=1;
    c+=find(v,n,idx1+1,idx2);
    c+=find(v,n,idx1,idx2+1);
    c+=find(v,n,idx1-1,idx2);
    c+=find(v,n,idx1,idx2-1);
    return c;
}

void solve(){
    int n; cin>>n;
    int a,b; cin>>a>>b; 
    vector<vector<char>>v(n,vector<char>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>v[i][j];
        }
    }
    
    cout<<(find(v,n,a,b)?"yes":"no")<<endl;
}

int main(){
    SLAY
    int t=1; // cin>>t;
    int n; 
    while(t--) solve();
}

