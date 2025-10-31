
/*
You are given a 9×9
 Sudoku puzzle. The goal is to fill the empty cells (represented by 0) with digits from 1 to 9 so that each row, each column, and each of the nine 3×3
 subgrids contains all digits from 1 to 9 exactly once.

The puzzle is guaranteed to have a unique solution.

Input
The input consists of 9 lines, each containing 9 integers separated by spaces.
Each integer is between 0 and 9 inclusive.
A value of 0 represents an empty cell.

Output
Print the solved Sudoku grid in the same format as the input: 9 lines of 9 integers separated by spaces.

If there is more than one solution, print any of them.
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


vector<vector<int>>v(9,vector<int>(9));
vector<int>num={1,2,3,4,5,6,7,8,9};
vector<pair<int,int>>idss;
int si=10; bool f=0;


bool val(int idx,int number){

    int fr=idss[idx].first, se=idss[idx].second;

    for(int i=0;i<9;i++) if(v[fr][i]==number)return 0;
    for(int i=0;i<9;i++) if(v[i][se]==number)return 0;
    
    fr/=3;
    se/=3;
    int i=fr*3, j=se*3;

    for(int p1=i;p1<i+3;p1++){
        for(int p2=j;p2<j+3;p2++){
            if(v[p1][p2]==number)return 0;
        }
    }

    return 1;

}


void fnd(int idx){
    
    if(idx==si){
        f=1;
        return;
    }
    for(int i=0;i<9;i++){
        if(val(idx,num[i])){
            v[idss[idx].first][idss[idx].second]=num[i];
            fnd(idx+1);
            if(f)return;
            v[idss[idx].first][idss[idx].second]=0;
        }
    }
 
}


void solve(){
 
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            cin>>v[i][j];
            if(v[i][j]==0)idss.push_back({i,j});
        }
    }
    si=idss.size();
   
    fnd(0);


  
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            cout<<v[i][j]<<' ';
        }
        cout<<endl;
    }

}


int main(){

    SLAY
    int t=1; // cin>>t;
    while(t--) solve();

}

 