/*
    Problem Code- 266A
    Problem Name- Stones on the Table
    Problem Link- https://codeforces.com/problemset/problem/266/A
    Description- There are n stones on the table in a row, each of them can be red, green or blue. Count the minimum number of stones 
    to take from the table so that any two neighboring stones had different colors. Stones in a row are considered neighboring if there 
    are no other stones between them.
*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    string s;
    cin >> n >> s;

    int ans = 0;
    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1]) {
            ans++;
        }
    }

    cout << ans << '\n';
    return 0;
}