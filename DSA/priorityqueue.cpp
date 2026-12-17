#include <bits/stdc++.h>
using namespace std;
int main(){
priority_queue<int,vector<int>,greater<int>>pq;
pq.push(100);
pq.push(70);
pq.push(60);
pq.push(30);
pq.push(90);
pq.push(40);
pq.push(200);
pq.push(120);
pq.push(10);
while(!pq.empty()){
cout<<pq.top()<<" , ";
pq.pop();
cout<<pq.top()<<" , ";
pq.pop();
cout<<pq.top()<<" , ";
pq.pop();
cout<<pq.top()<<" , ";
pq.pop();
cout<<pq.top()<<" , ";
}
}
