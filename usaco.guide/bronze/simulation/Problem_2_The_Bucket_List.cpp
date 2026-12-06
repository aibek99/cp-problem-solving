#include <bits/stdc++.h>
using namespace std;

const int N = 105;

int startTime[N], terminalTime[N], buckets[N];

int main() {
    freopen("blist.in", "r", stdin);
    freopen("blist.out", "w", stdout);
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> startTime[i] >> terminalTime[i] >> buckets[i];
    }
    set<pair<int,int>> st;
    for (int i = 1; i <= n; i++) {
        st.insert({startTime[i], -i});
        st.insert({terminalTime[i], i});
    }
    int curBuckets = 0, maxBuckets = 0;
    for (int i = 1; i <= 1000; i++) {
        int time = st.begin() -> first;
        int index = st.begin() -> second;
        if (i == time) {
            st.erase(st.begin());
            if (index < 0) {
                index = -index;
                curBuckets += buckets[index];
                maxBuckets = max(maxBuckets, curBuckets);
            } else {
                maxBuckets = max(maxBuckets, curBuckets);
                curBuckets -= buckets[index];
            }
        }
    }
    cout << maxBuckets << endl;
    return 0;
}
