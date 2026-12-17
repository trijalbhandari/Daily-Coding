#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;

int main()
{
    vector<pair<int,string>>vp;
    vp.push_back({1,"Anil"});
    vp.push_back({2,"uttam"});
    vp.push_back({3,"Prince"});
    vp.push_back({4,"Akhilesh yadav"});
    vp.push_back({5,"Utkarsh"});
    vp.push_back({6,"Raj"});
    vp.push_back({7,"Vatsal"});
    vp.push_back({8,"Tushar"});

    for(int i = 0; i < vp.size();i++){
        pair<int,string>p;
        p = vp[i];
        cout<<p.first<<", "<<p.second<<endl;
    }
    return 0;
}