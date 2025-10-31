
/*
You are given an integer n. Your task is to generate all binary strings of length exactly n
such that no two consecutive 1's appear in the string.
A binary string is a string consisting only of characters 0 and 1.

For example:

101 is valid.
110 is not valid (because it contains consecutive ones).
000, 010, and 101 are valid for n=3.

Print all such valid strings of length exactly n in lexicographic order.

Input
A single integer n (1≤n≤10).

Output
Print all valid binary strings of length exactly n, one per line, in lexicographic order.

*/

//sol 1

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
 
void fnd(int idx){

    if(idx>n)return;
    if(idx==n){
        cout<<res<<endl;
        return;
    }
     if(idx==0){
        res+='0';
        fnd(idx+1);
        res.pop_back();
        res+='1';
        fnd(idx+1);
    }

    else{
        res+='0';
        fnd(idx+1);
        res.pop_back();
        if(res.back()!='1'){
            res+='1';
            fnd(idx+1);
            res.pop_back();
        }
    }
 
}


void solve(){
 
    cin>>n;
    fnd(0);
    
}


int main(){

    SLAY
    int t=1; // cin>>t;
    while(t--) solve();

}

 
// sol 2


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



ll n=0;
 
void fnd(string res){
    
    if(res.size()==n){
        cout<<res<<endl;
        return;
    }
    fnd(res+'0');
    if(res.back()!='1')fnd(res+'1');

}


void solve(){
 
    cin>>n;
    fnd("");

}


int main(){

    SLAY
    int t=1; // cin>>t;
    while(t--) solve();

}

 