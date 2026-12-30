/*
    Problem Code- 520A
    Problem Name- Pangram
    Problem Link- https://codeforces.com/problemset/problem/520/A
    Description- A word or a sentence in some language is called a pangram if all the characters of the alphabet of this language appear in it at least once. 
    Pangrams are often used to demonstrate fonts in printing or test the output devices. You are given a string consisting of lowercase and uppercase Latin letters. 
    Check whether this string is a pangram. We say that the string contains a letter of the Latin alphabet if this letter occurs in the string in uppercase or lowercase.
*/
#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    string s;
    cin >> s;
    set<char> letters;
    for(char c: s){
        letters.insert(tolower(c));
    }
    if(letters.size() == 26){
        cout << "YES\n";
    }else{
        cout << "NO\n";
    }
    return 0;
}