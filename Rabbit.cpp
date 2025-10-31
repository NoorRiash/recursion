/*
A rabbit jumps along a line of n cells numbered from 1 to n. 
Some cells are swamps, and the rabbit cannot land on them. 
Some cells contain tasty grass. The remaining cells are empty.

The rabbit starts on cell 1 and wants to reach cell n. It can only jump 1, 3, or 5 cells to the right in a single move.
Each time it lands on a cell with grass, it eats it and the counter increases by 1.
Cells 1 and n contain neither grass nor swamps.

Determine the maximum possible number of grass cells the rabbit can visit on a valid path to cell n.
If the rabbit cannot reach n, output −1.

Input
The first line contains an integer n (2≤n≤15).

The second line contains a string w of length n.

Character w denotes a swamp, " (double quote) denotes grass, and . denotes an empty cell.


Output
Print one integer — the maximum number of grass cells the rabbit can eat on a path from 1 to n, or -1 if it is impossible.
*/


#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
#define stop return


ll n=10; 
string w;
vector<ll>v(n),dp(n,-1); 
ll mn=LLONG_MIN;
bool f=0;

ll fnd(int idx){

    if(idx==n-1) {f=1; return 0;}

    ll ans=0;
    bool s=(w[idx]=='"');
    for(int i:{1,3,5}){
        if(i+idx<n&&w[i+idx]!='w'){
            ans=max(ans,s+fnd(idx+i));
        }
    }

    return ans;

}


void solve(){

    cin>>n; 
    v=vector<ll>(n);
    cin>>w;
    dp=vector<ll>(n,-1);

    ll num=fnd(0);
    if(!f) cout<<-1<<endl;
    else cout<<num<<endl;

}


int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}

