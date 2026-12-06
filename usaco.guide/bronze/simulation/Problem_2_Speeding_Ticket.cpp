#include <bits/stdc++.h>
using namespace std;

const int N = 105;

int distanced[N], velocity[N];
int travelled[N], curVelocity[N];

int main() {
    freopen("speeding.in", "r", stdin);
    freopen("speeding.out", "w", stdout);
    int n, m, maxExceedingVelocity = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> distanced[i] >> velocity[i];
        distanced[i] += distanced[i - 1];
    }
    for (int i = 1; i <= m; i++) {
        cin >> travelled[i] >> curVelocity[i];
        travelled[i] += travelled[i - 1];
    }
    int ruleIndex = 1, curIndex = 1;
    for (int i = 1; i <= 100; i++) {
        if (distanced[ruleIndex] < i) ruleIndex++;
        if (travelled[curIndex] < i) curIndex++;
        maxExceedingVelocity = max(maxExceedingVelocity, curVelocity[curIndex] - velocity[ruleIndex]);
    }
    cout << maxExceedingVelocity << endl;
    return 0;
}
