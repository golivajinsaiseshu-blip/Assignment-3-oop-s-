#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<pair<int,int>> mergeranges(vector<pair<int,int>> intervals) {
    if (intervals.size()<=1) 
    return intervals;

    sort(intervals.begin(), intervals.end());
    vector<pair<int,int>> merged;

    int start = intervals[0].first;
    int end = intervals[0].second;

    for (int i=1; i<intervals.size(); i++) {
        int nextstart = intervals[i].first;
        int nextend = intervals[i].second;
        if (nextstart<=end) {
            end = max(end, nextend);
        } else {
            merged.push_back({start, end});
            start = nextstart;
            end = nextend;
        }
    }

    merged.push_back({start, end});
    return merged;
}

int main() {
    vector<pair<int,int>> input = {{1,4}, {3,5}, {7,9}, {10,12}};
    vector<pair<int,int>> result = mergeranges(input);
    for (auto &range : result) {
        cout << "(" << range.first << ", " << range.second << ")";
    }
    return 0;
}
