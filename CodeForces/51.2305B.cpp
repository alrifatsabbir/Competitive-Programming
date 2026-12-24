/*
    Problem Code- 2305B
    Problem Name- 
    Problem Link- https://codeforces.com/problemset/problem/2305/B
    Description- Rudolph the Reindeer Builds a Wall of Width m from n layers of ice bricks. Each layer is a row of m symbols: ' # ' represents a brick, and ' . ' 
    represents an empty cell. You can stack layers on top of each other in any order, using each exactly once. A layer cannot be moved, rotated, or reflected: 
    its cell j always remains in the column j Empty and identical layers are allowed. A wall is stable if there's a brick directly beneath every brick, except the bricks 
    in the bottom layer. Is it possible to build a stable wall?
*/
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
typedef vector<int> vi;
typedef vector<long long> vll;
typedef  pair<int, int> pii;
typedef  pair<ll, ll> pll;

#define all(x) (x).begin(), (x).end()
#define pb push_back

const int MOD = 1e9 + 7;
const int INF = 1e9;
const ll LINF = 1e18;

void solve() {
    int n, m;
    cin >> n >> m;
    vector<pair<int, string>> layers(n);
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        int cnt = 0;
        for (char c : s) {
            if (c == '#') cnt++;
        }
        layers[i] = {cnt, s};
    }

    sort(layers.begin(), layers.end(), [](const pair<int, string>& a, const pair<int, string>& b) {
        return a.first > b.first;
    });

    for (int i = 0; i + 1 < n; i++) {
        for (int j = 0; j < m; j++) {
            if (layers[i + 1].second[j] == '#' && layers[i].second[j] == '.') {
                cout << "NO\n";
                return;
            }
        }
    }

    cout << "YES\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}