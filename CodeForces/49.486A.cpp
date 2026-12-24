/*
    Problem Code- 486A
    Problem Name- Calculating Function
    Problem Link- https://codeforces.com/problemset/problem/486/A
    Description- For a positive integer n let's define a function f: f(n) =  - 1 + 2 - 3 + .. + ( - 1)n Your task is to calculate f(n) for a given integer n.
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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    if(cin >> n){
        if(n % 2 == 0){
            cout << n / 2 << "\n";
        }else{
            cout << -((n+1) / 2) << "\n";
        }
    }
    return 0;
}