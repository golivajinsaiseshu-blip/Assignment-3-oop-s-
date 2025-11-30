#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
vector<pair<int,int>> sum(const vector<int>& num, int target) {
    unordered_map<int, int> mp;   
    vector<pair<int,int>> result; 

    for (int x:num) {
        int need = target-x; 
        if (mp[need] > 0) {
            result.push_back({need, x});
        }
        mp[x]++;
    }
    return result;
}

int main() {
    vector<int> numbers = {1,2,4,5,6};
    int target=5;
    vector<pair<int,int>> result = sum(numbers, target);
    cout << "the following pairs are:";
    for (auto &p : result) {
        cout << "(" << p.first << ", " << p.second << ")";
    }
cout<<"\n-------------test case---------"<<endl;    
cout << "\nlarge input 100 elements";
vector<int> n1;
n1.reserve(100);
for (int i=0; i<100; i++)
n1.push_back(i%10);
auto n = sum(n1, 10);
cout << "\n pairs found: " << n.size() << "\n";
return 0;

}
