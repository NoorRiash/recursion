/*
One of the popular ski resorts in Italy hosts a slalom competition.
Every participant will go down the mountain on skis. On every part of the path, the participant will get some number of points.
As the participant goes down, we add these points together. The participant with the maximum number of points wins.

The mountain is a triangle of integers, representing points for parts of the path.
Participants may choose to go left or right on every layer as they move down to the next layer.
Participants start in the highest layer and may finish in any cell of the lowest layer.

For example, the mountain can look like this:


   1
  4 3
 5 6 7
8 9 0 9
One possible path is: 1→4→6→9 with a total score of 20.

Find the maximum number of points that one can score.

Input
The first line contains a single integer n (1≤n≤20) — the number of layers.

The following n lines describe the layers, where the i-th line contains exactly i integers ai,1,ai,2,…,ai,i
 (−100≤ai,j≤100) — the points in that row.

Output
Print a single integer — the maximum score possible.
*/



#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
#define stop return


int n=10;
vector<vector<int>>v;
ll mn=LLONG_MIN;

ll fnd(int i,int idx){

    if(i>=n||idx>i)return mn;
    if(i==n-1&&idx<n&&idx+1<=i+1)return v[i][idx];

    ll ch1=mn,ch2=mn;
    if(i<n&&idx<=i) ch1=v[i][idx]+fnd(i+1,idx);
    if(i<n&&idx+1<=i+1&&idx+1<n) ch2=v[i][idx]+fnd(i+1,idx+1); 
     
    ll ans=max(ch1,ch2);
    return ans;
}

void solve(){

    cin>>n;
    v=vector<vector<int>>(n);
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            ll num; cin>>num;
            v[i].push_back(num);
        }
    }
 
    cout<<fnd(0,0);

}


int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}

