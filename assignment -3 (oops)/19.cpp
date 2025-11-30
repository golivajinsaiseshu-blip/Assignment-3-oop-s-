#include <iostream>
#include <unordered_set>
#include <string>
using namespace std;
int longestunique(string text) {
    unordered_set<char> seen;
    int left=0;
    int best=0;
    for (int right=0; right<text.size(); right++) {
        while (seen.count(text[right])) {
            seen.erase(text[left]);
            left++;
        }
        seen.insert(text[right]);
        best = max(best, right-left+1);
    }

    return best;
}
int main() {
    string name = "saiseshu";
    int longest = longestunique(name);
    cout<< "longest unique substring length: " << longest <<endl;
    cout<<"\n --------------test case-------"<<endl;
    cout << "\n same characters\n";
    string n2 = "aaaaaa";
    cout << longestunique(n2) << "\n";
    return 0;
}
