#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

static bool cmp(int x,int y){
    if(abs(x)>abs(y))return true;
    else
     return false;
}

int main(){
    vector<int>v;
    v.push_back(20);
    v.push_back(1);
    v.push_back(45);
    v.push_back(3);
    v.push_back(49);
    v.push_back(5);
    v.push_back(60);
    v.push_back(7);
    v.push_back(80);
    sort(v.begin(),v.end());
    for(auto i:v)
    cout<<i<<" , ";
}