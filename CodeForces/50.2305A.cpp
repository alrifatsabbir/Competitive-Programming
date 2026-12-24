/*
    Problem Code- 2305A
    Problem Name- Alarm clock during quiet hours
    Problem Link- https://codeforces.com/problemset/problem/2305/A
    Description- Tanya sets her alarm so she doesn't miss New Year's. The first call is scheduled for one minute.a. Quiet time lasts from one minutel up to the 
    minuter inclusive. If a call is scheduled for one of these minutes, it is postponed by one minute.r + 1. Only after the alarm actually rings does it schedule 
    the next call - exactly in d minutes after the bell rang. The countdown continues after midnight. What minute will the alarm go off in k-th time?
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
    int a,d,l,r,k;
    cin >> a >> d >> l >> r >> k;
    int curr = a;
    for(int i = 1; i <= k; i++){
        if(curr >= l && curr <= r){
            curr = r + 1;
        }
        if(i==k){
            cout << curr << '\n';
            return;
        }
        curr = curr + d;
    }
    cout << curr << "\n";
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