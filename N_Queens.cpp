/*
 Place n queens on an n×n board such that no two queens attack each other.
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


const int n=8;
int arr[8]{-1}; // ارري كل اندكس فيها بتمثل عمود والي بتخزن داخلها هو موضع الكوين بهاد العمود يعني هي ب اي سطر او صف 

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


bool find(int r){

    if(r==n){
        for(auto x:arr){
            cout<<x<<' ';
        }
        cout<<endl;
        return 1;
    }

    for(int i=0;i<8;i++){  
        /*
        لوب بتمشي ع كل سطر في العمود الحالي ار بحال زبط اني احط كوين بهاد السطر يعني فاليد
        بثبتها بهاد الموقع الي هو اي وبشوف العمود الي بعدها فرضا ما زبط احط ب اي سطر من العمود الجديد 
        بهاي الحالة بكون مشى ع كل اللوب وولا وحدة منهم فاليد بالتالي برجع فولس وبشوف اي جديدة يجربها 
        
        */
        arr[r]=i;
        if(valid()){
            if(find(r+1)==1)return 1;
        }
        arr[r]=-1;
    }

    return 0;
    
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

