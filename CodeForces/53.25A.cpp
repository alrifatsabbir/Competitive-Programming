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

    int n, countEven= 0, countOdd = 0;
    cin >> n;
    int arr[n];
    int flag;
    for(int i = 0; i < n; i++){
        cin >> arr[i];
        if(arr[i] % 2 == 0){
            countEven++;
        }else if(arr[i] % 2 != 0){
            countOdd++;
        }
    }
   for (int i = 0; i < n; i++) {
        if (countOdd == 1 && arr[i] % 2 != 0) {
            flag = i + 1;
            break;
        } else if (countEven == 1 && arr[i] % 2 == 0) {
            flag = i + 1;
            break;
        }
    }
    cout << flag << endl;

    return 0;
}