#include <iostream>
#include <vector>
#include <stack>
using namespace std;
vector<int> nextgreater(vector<int> list) {
    int n=list.size();
    vector<int> result(n);
    stack<int> s;
    for (int i=0; i<n; i++) {
        while (!s.empty() && list[i] > list[s.top()]) {
            result[s.top()]=list[i];
            s.pop();
        }
        s.push(i);
    }

    return result;
}

int main() {
    vector<int> num = {1,2,3,4,5};
    vector<int> n = nextgreater(num);
    cout << "next greater elements are:\n";
    for (int i=0; i<num.size(); i++) {
        cout<<num[i] << " -> " << n[i] <<endl;
    }
    cout<<"\n -------------test case-----------"<<endl;
    cout << "\n decreasing order\n";
    vector<int> n1 = {5,4,3,2,1};
    auto num1 = nextgreater(n1);
    for (int i = 0; i < n1.size(); i++)
        cout << n1[i] << " -> " << num1[i] << endl;

    return 0;
}
