#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long w1, w2, h1, h2;
    cin >> w1 >> w2 >> h1 >> h2;

    long long lower = w1 * w1 * h1;
    long long upper = w2 * w2 * h2;

    auto getHeight = [&](long long vol) {
        if (vol <= lower) {
            return vol / (w1 * w1);
        }
        else if (vol <= lower + upper) {
            return h1 + (vol - lower) / (w2 * w2);
        }
        else {
            return h1 + h2;
        }
    };

    long long total = 0;
    long long prevHeight = 0;
    long long ans = 0;

    for (int i = 0; i < n; i++) {
        long long v;
        cin >> v;

        total += v;

        long long curHeight = getHeight(total);

        ans = max(ans, curHeight - prevHeight);

        prevHeight = curHeight;
    }

    cout << ans << '\n';
    return 0;
}