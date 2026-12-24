/*
    Problem Code- 281A
    Problem Name- Word Capitalization
    Problem Link- https://codeforces.com/problemset/problem/281/A
    Description- Capitalization is writing a word with its first letter as a capital letter. Your task is to capitalize the given word. Note, that during capitalization all 
    the letters except the first one remains unchanged.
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

    string s;
    cin >> s;
    s[0] = toupper(s[0]);
    cout << s << endl;
    return 0;
}