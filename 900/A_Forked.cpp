#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        int kx, ky;
        cin >> kx >> ky;
        int qx, qy;
        cin >> qx >> qy;
        set<pair<int, int>> KingPos,QueenPos;
        vector<pair<int,int>> directions={
            {a,b},{a,-b},{-a,b},{-a,-b},
            {b,a},{-b,a},{b,-a},{-b,-a}
        };
        for(auto d: directions){
            KingPos.insert({kx+d.first,ky+d.second});
            QueenPos.insert({qx+d.first,qy+d.second});
        }
        int forked=0;
        for(auto d:KingPos){
            if( QueenPos.count(d) )
                forked++;
        }
        cout<<forked<<endl;
    }
}
