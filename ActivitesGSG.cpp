
/*
Problem Statement
Given a number of days n (1 ≤ n ≤ 10), print all possible sequences of daily activities using the set:
{"Swimming", "Running", "Football"}
subject to the constraint that no two consecutive days have the same activity.
Input
A single integer n (1 ≤ n ≤ 10).
Output
Print each valid schedule on its own line, with activities separated by a single space.
After listing all schedules, print a final line: COUNT: X where X is the total number of schedules
generated.
Example
Input
2
Valid schedules
Football Running
Football Swimming
Running Football
Running Swimming
Swimming Football
Swimming Running
COUNT: 6
Hints
This is a recursion problem.
At each day, try the 3 activities but skip the one equal to the previous day's choice.
*/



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


void find(vector<string>&v,int n){
    
    if(v.size()==n){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<' ';
        }
        cout<<endl;
    }

    else if(v.size()==0){
        v.push_back("Running");
        find(v,n);
        v.pop_back();
        v.push_back("Football");
        find(v,n);
        v.pop_back();
        v.push_back("Swimming");
        find(v,n);
    }

    else if(v.back()=="Swimming"){
        v.push_back("Running");
        find(v,n);
        v.pop_back();
        v.push_back("Football");
        find(v,n);
        v.pop_back();
    }

    else if(v.back()=="Running"){
        v.push_back("Swimming");
        find(v,n);
        v.pop_back();
        v.push_back("Football");
        find(v,n);
        v.pop_back();
    }
    else{
        v.push_back("Running");
        find(v,n);
        v.pop_back();
        v.push_back("Swimming");
        find(v,n);
        v.pop_back();
    }

}

void solve(){
    int n; cin>>n; 
    vector<string>v;
    find(v,n);
}

int main(){
    SLAY
    int t=1; // cin>>t;
    int n; 
    while(t--) solve();
}





