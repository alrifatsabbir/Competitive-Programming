/*
    Problem Code- 977A
    Problem Name- Wrong Subtraction
    Problem Link- https://codeforces.com/problemset/problem/977/A
    Description- Little girl Tanya is learning how to decrease a number by one, but she does it wrong with a number consisting of two or more digits. Tanya 
    subtracts one from a number by the following algorithm: if the last digit of the number is non-zero, she decreases the number by one; if the last digit of the 
    number is zero, she divides the number by 10 (i.e. removes the last digit). You are given an integer number n. Tanya will subtract one from it k times. Your task 
    is to print the result after all k subtractions. It is guaranteed that the result will be positive integer number.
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