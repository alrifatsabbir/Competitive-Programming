/*
    Problem Code- 271A
    Problem Name- Beautiful Year
    Problem Link- https://codeforces.com/problemset/problem/271/A
    Description- It seems like the year of 2013 came only yesterday. Do you know a curious fact? The year of 2013 is the first year 
    after the old 1987 with only distinct digits. Now you are suggested to solve the following problem: given a year number, find the 
    minimum year number which is strictly larger than the given one and has only distinct digits.
*/
#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int x;
    cin >> x;
    int a, b, c, d;

    while(1){
        x++;
        a = x / 1000;
        b = (x / 100) % 10;
        c = (x / 10) %10;
        d = x % 10;

        if (a != b && a != c && a != d && b != c && b != d && c != d) {
             cout << x << '\n';
            break;
        }
    }

    return 0;
}