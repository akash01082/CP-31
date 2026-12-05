#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> nums(n);
        for(int i=0;i<n;i++){
            cin>>nums[i];
        }
        int large=0,small=0;
        for(int i=0;i<n;i++){
            if(nums[i]>nums[large])
                large=i;
            if(nums[i]<nums[small]) small=i;
        }
        if(large==small){
            cout<<"NO"<<endl;
            continue;
        }
        swap(nums[small],nums[1]);
        swap(nums[large],nums[0]);
        
        cout<<"YES"<<endl;
        for(int i=0;i<n;i++){
            cout<<nums[i]<<" ";
        }
        cout<<endl;
    }
}