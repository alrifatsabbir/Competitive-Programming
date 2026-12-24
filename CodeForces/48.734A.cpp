/*
    Problem Code- 734A
    Problem Name- Anton and Danik
    Problem Link- https://codeforces.com/problemset/problem/734/A
    Description- Anton likes to play chess, and so does his friend Danik. Once they have played n games in a row. For each game it's known who was the 
    winner - Anton or Danik. None of the games ended with a tie. Now Anton wonders, who won more games, he or Danik? Help him determine this.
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
    string s;
    cin >> s;
    int cA =0, cD = 0;
    for(char c: s){
        if(c == 'A'){
            cA++;
        }
    }
    for(char c: s){
        if(c == 'D'){
            cD++;
        }
    }
    if(cA == cD){
        cout << "Friendship\n"; 
    }if(cA > cD) {
        cout << "Anton\n" ;
    }if(cD > cA){
        cout << "Danik\n";
    }
    
    return 0;
}