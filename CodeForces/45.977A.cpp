/*
    Problem Code- 977A
    Problem Name- 
    Problem Link- https://codeforces.com/problemset/problem/977/A
    Description- 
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

    int a, b;
    cin >> a >> b;

    while(b--){
        if(a%10 == 0){
            a /= 10;
        }else{
            a -= 1;
        }
    }
    cout << a << '\n';

    return 0;
}