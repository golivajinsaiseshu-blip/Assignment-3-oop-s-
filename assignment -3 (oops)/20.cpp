#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int connectRopes(vector<int>ropes) {
    priority_queue<int, vector<int>, greater<int>> minheap(ropes.begin(), ropes.end());
    int totalcost = 0;
    while (minheap.size() > 1) {
        int first=minheap.top();
        minheap.pop();
        int second=minheap.top();
        minheap.pop();
        int join=first+second;
        totalcost=totalcost+join;
        minheap.push(join);
    }
    return totalcost;
}
int main() {
    vector<int> lengths={4, 3, 7, 2};
    int result=connectRopes(lengths);
    cout << "minimum cost to join all ropes: " << result << endl;
    cout << "\n--------test case-------:\n"<<endl;
    vector<int> l2 = {1, 2, 3};
    cout << connectRopes(l2) << "\n";
    return 0;
}
