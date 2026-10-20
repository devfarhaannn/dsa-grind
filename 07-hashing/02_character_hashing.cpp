#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;

    //pre compute
    int hash[26] = {0};
    for (int i = 0; i < s.size();i++){
        hash[s[i] - 'a'] += 1; // for lowercase letters
    }

    int q;
    cin >> q;
    while(q--){
        char c;
        cin >> c;
        // fetch
        cout << hash[c-'a'] << endl;
    }
    return 0;
}

int main(){
    string s;
    cin >> s;

    //pre compute
    int hash[26] = {0};
    for (int i = 0; i < s.size();i++){
        hash[s[i] - 'A'] += 1; // for uppercase letters
    }

    int q;
    cin >> q;
    while(q--){
        char c;
        cin >> c;
        // fetch
        cout << hash[c-'A'] << endl;
    }
    return 0;
}


int main(){
    string s;
    cin >> s;

    //pre compute
    int hash[256] = {0}; // for all characters
    for (int i = 0; i < s.size();i++){
        hash[s[i]] += 1;
    }

    int q;
    cin >> q;
    while(q--){
        char c;
        cin >> c;
        // fetch
        cout << hash[c] << endl;
    }
    return 0;
}