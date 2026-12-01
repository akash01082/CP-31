#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int pos=0,neg=0;
        while(n--){
            int num;
            cin>>num;
            if(num>0) pos++;
            else neg++;
        }
        int res=0;
        while( neg>pos || neg%2!=0 ){
            neg--;
            pos++;
            res++;
        }
        cout<<res<<endl;        
    }
}