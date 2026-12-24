/*
    Problem Code- 339A
    Problem Name- Helpful Maths
    Problem Link- https://codeforces.com/problemset/problem/339/A
    Description- Xenia the beginner mathematician is a third year student at elementary school. She is now learning the addition operation. The teacher has written 
    down the sum of multiple numbers. Pupils should calculate the sum. To make the calculation easier, the sum only contains numbers 1, 2 and 3. Still, that isn't 
    enough for Xenia. She is only beginning to count, so she can calculate a sum only if the summands follow in non-decreasing order. For example, she can't 
    calculate sum 1+3+2+1 but she can calculate sums 1+1+2 and 3+3.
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
    string s;
    cin >> s;
    vector<char> nums;
    for(int i = 0; i < s.length(); i++){
        if(s[i] != '+'){
            nums.pb(s[i]);
        }
    }
    sort(nums.begin(), nums.end());
    for(int i = 0; i < nums.size(); i++){
        cout << nums[i];
        if(i < nums.size() - 1) {
            cout << "+";
        }
    }
    cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}