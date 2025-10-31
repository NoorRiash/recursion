/*
Given a string with unique characters, generate all permutations in lexicographic order using recursion.

Input
A string s
 (1≤|s|≤8), lowercase Latin letters with no repetition.

Output
Print all permutations of the string in lexicographic order, one per line.
*/





// num of all permutation in different elements is n!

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


string w="",res=""; 
ll n=0;
 
void fnd(){

    if(res.size()==n){
        cout<<res<<endl;
        return;
    }
 
    for(int i=0;i<n;i++){
        if(res.find(w[i])==string::npos){
            res+=w[i];
            fnd();
            res.pop_back();
        }
    }
 
}


void solve(){
 
    cin>>w; n=w.size();
    sort(w.begin(),w.end()); 
    fnd();
    
}


int main(){

    SLAY
    int t=1; // cin>>t;
    while(t--) solve();

}

 