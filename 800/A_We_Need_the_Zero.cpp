#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> nums(n);
        int x=0;
        for(int i=0;i<n;i++){
            cin>>nums[i];
            x=x ^ nums[i];
        }
        if(n%2!=0)
            cout<<x<<endl;
        else{
            if(x==0) cout<<0<<endl;
            else cout<<-1<<endl;
        }
    }
}