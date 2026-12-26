
#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;
using ll = long long;
// 転倒数　やりかた
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<ll> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];

    // 座標圧縮
    vector<ll> B = A;
    sort(B.begin(), B.end());
    B.erase(unique(B.begin(), B.end()), B.end());

    fenwick_tree<ll> bit(B.size());

    ll ans = 0;

    for (int i = 0; i < N; i++){
        int pos = lower_bound(B.begin(), B.end(), A[i])
                  - B.begin();

        // これまでに登場したA[i]以下の値の個数
        ll cnt = bit.sum(0, pos + 1);

        // A[i]より大きい値の個数
        ans += i - cnt;

        // 現在のA[i]を登録する
        bit.add(pos, 1);
    }

    cout << ans << "\n";
    return 0;
}
