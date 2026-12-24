/*
    Problem Code- 1069
    Problem Name- Repetitions
    Problem Link- https://cses.fi/problemset/task/1069
    Description- You are given a DNA sequence: a string consisting of characters A, C, G, and T. Your task is to find the longest repetition in the sequence. 
    This is a maximum-length substring containing only one type of character.
*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string S;
    cin >> S;
    
    int max_len = 1;
    int current_len = 1;
    
    for (size_t i = 1; i < S.length(); i++) {
        if (S[i] == S[i - 1]) {
            current_len++;
        } else {
            current_len = 1;
        }
        max_len = max(max_len, current_len);
    }
    
    cout << max_len << "\n";
    
    return 0;
}
