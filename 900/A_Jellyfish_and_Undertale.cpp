#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b,n;
        cin>>a>>b>>n;
        vector<long long> tool(n);
        for(int i=0;i<n;i++){
            cin>>tool[i];
        }

        long long res=b;
        for(int i=0;i<n;i++){
            if(tool[i]>=a){
                res+=(a-1);
            }else res+=tool[i];
        }
        cout<<res<<endl;
    }
}