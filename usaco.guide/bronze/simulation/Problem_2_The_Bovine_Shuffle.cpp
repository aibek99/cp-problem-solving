#include <bits/stdc++.h>
using namespace std;

const int N = 105;

int nextMove[N];
int prevMove[N];
int cowIDs[N];
int indCow[N];

int main() {
    freopen("shuffle.in", "r", stdin);
    freopen("shuffle.out", "w", stdout);
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> nextMove[i];
        prevMove[nextMove[i]] = i;
    }
    for (int i = 1; i <= n; i++) {
        cin >> cowIDs[i];
        indCow[i] = i;
    }
    for (int i = 1; i <= 3; i++) {
        vector<int> tmp(n + 1, 0);
        for (int j = 1; j <= n; j++) {
            tmp[prevMove[j]] = indCow[j];
        }
        for (int j = 1; j <= n; j++) {
            indCow[j] = tmp[j];
        }
    }
    for (int i = 1; i <= n; i++) {
        cout << cowIDs[indCow[i]] << endl;
    }
    
    return 0;
}
