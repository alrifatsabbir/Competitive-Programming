/*
    Problem Code- 59A
    Problem Name- Word
    Problem Link- https://codeforces.com/problemset/problem/59/A
    Description- Vasya is very upset that many people on the Net mix uppercase and lowercase letters in one word. That's why he decided to invent an 
    extension for his favorite browser that would change the letters' register in every word so that it either only consisted of lowercase letters or, vice versa, 
    only of uppercase ones. At that as little as possible letters should be changed in the word. For example, the word HoUse must be replaced with house, 
    and the word ViP — with VIP. If a word contains an equal number of uppercase and lowercase letters, you should replace all the letters with lowercase ones. 
    For example, maTRIx should be replaced by matrix. Your task is to use the given method on one given word.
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
    int upper = 0, lower = 0;
    string us = s;
    transform(all(us), us.begin(), ::toupper);
    string ls = s;
    transform(all(ls), ls.begin(), ::tolower);
    for(char c:s){
        isupper(c) ? upper++ : lower++;
    }
    if(upper > lower){
        cout << us << '\n';
    }else{
        cout << ls << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}