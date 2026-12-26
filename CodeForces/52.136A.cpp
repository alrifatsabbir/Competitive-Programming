/*
    Problem Code- 136A
    Problem Name- Presents
    Problem Link- https://codeforces.com/problemset/problem/136/A
    Description- Little Petya very much likes gifts. Recently he has received a new laptop as a New Year gift from his mother. He immediately decided to give 
    it to somebody else as what can be more pleasant than giving somebody gifts. And on this occasion he organized a New Year party at his place and invited 
    n his friends there. If there's one thing Petya likes more that receiving gifts, that's watching others giving gifts to somebody else. Thus, he safely hid the laptop 
    until the next New Year and made up his mind to watch his friends exchanging gifts while he does not participate in the process. He numbered all his friends 
    with integers from 1 to n. Petya remembered that a friend number i gave a gift to a friend number pi. He also remembered that each of his friends received 
    exactly one gift.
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

    int n;
    cin >> n;

    int arr[n];
    vi ans(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
        ans[arr[i] - 1] = i + 1;
    }
    for(int i = 0; i < n; i++){
        cout << ans[i] << " ";
    }
    cout << "\n";

    return 0;
}