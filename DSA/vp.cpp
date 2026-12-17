#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main(){
    priority_queue<pair<int,string>> pq;
    pq.push({100,"Amit"});
    pq.push({70,"ajay"});
    pq.push({60,"seema"});
    pq.push({50,"anuj"});
    pq.push({300,"rahul"});
    pq.push({130,"kapil"});
   

    while(!pq.empty())
    { pair<int,string>p;
        p=pq.top();
          cout <<p.first<< " "<<p.second<<endl;
    pq.pop();
    }
    
   
}