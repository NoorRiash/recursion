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


/*  pring valid arrangements using recursion. */

const int n=8;
int arr[8]{-1};  

bool valid(){

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]!=-1&&arr[j]!=-1){
                if(arr[i]==arr[j])return 0;
                if(abs(i-j)==abs(arr[i]-arr[j]))return 0;
            }
        }
    }
    return 1;

}

void find(int r){

    if(r==n){
        for(auto x:arr){
            cout<<x<<' ';
        }
        cout<<endl;
        return;
    }

    for(int i=0;i<8;i++){  
 
        arr[r]=i;
        if(valid()){
            find(r+1);
        }
        arr[r]=-1;
    }
}


void solve(){    
    for(int i=0;i<n;i++)arr[i]=-1;
    find(0);
}


int main(){

    SLAY
    int t=1; // cin>>t;
    while(t--) solve();
}

