/*
    Problem Code- 122A
    Problem Name- Lucky Division
    Problem Link- https://codeforces.com/problemset/problem/122/A
    Description- Petya loves lucky numbers. Everybody knows that lucky numbers are positive integers whose decimal 
    representation contains only the lucky digits 4 and 7. For example, numbers 47, 744, 4 are lucky and 5, 17, 467 are not. Petya 
    calls a number almost lucky if it could be evenly divided by some lucky number. Help him find out if the given number n is 
    almost lucky.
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
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

int x;
    cin >> x;

    int lucky[] = {4, 7, 44, 47, 74, 77, 444, 447, 474, 477, 744, 747, 774, 777};
    bool t = false;

    for (int num : lucky) {
        if (x % num == 0) {
            t = true;
            break;
        }
    }

    if (t) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}