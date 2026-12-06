#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("lostcow.in", "r", stdin);
    freopen("lostcow.out", "w", stdout);
    int x, y, last, ans = 0;
    cin >> x >> y;
    bool flag = false;
    if (x <= y) flag = true;
    last = x;
    for (int i = 1, d = 1; i <= 100; i++, d *= 2) {
        int tmp = x;
        if (i & 1) tmp += d;
        else tmp -= d;
        if (flag && tmp >= y) {
            ans += abs(y - last);
            cout << ans << endl;
            break;
        } else if (!flag && tmp <= y) {
            ans += abs(last - y);
            cout << ans << endl;
            break;
        }
        ans += abs(tmp - last);
        last = tmp;
    }
    return 0;
}
