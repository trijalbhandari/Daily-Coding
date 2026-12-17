#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {

    priority_queue<int, vector<int>, greater<int>> pq;

    pq.push(100);
    pq.push(70);
    pq.push(60);
    pq.push(50);
    pq.push(40);
    pq.push(30);
    pq.push(20);
    pq.push(10);

    while (!pq.empty()) {
        cout << pq.top() << ", ";
        pq.pop();
    }

    cout << "\n";

    return 0;
}