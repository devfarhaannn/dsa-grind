#include <bits/stdc++.h>
using namespace std;


// approach 1 (optimal approcha)

int romanValues(char ch) {
    switch (ch) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
    }

    return 0;
}

int romanToInt(const string& s) {
    int n = s.size();
    int result = 0;

    for (int i = 0; i < n; i++) {

        int currentValue = romanValues(s[i]);
        int nextValue = romanValues(s[i + 1]);

        if (i + 1 < n && currentValue < nextValue) {
            result -= currentValue;
        }
        else {
            result += currentValue;
        }
    }

    return result;
}

int main() {
    string s;
    cin >> s;

    cout << romanToInt(s) << endl;

    return 0;
}



// approach 2

int romanToInt(string s){
    unordered_map<char, int> romanValues = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000}
    };
    
    int result = 0;
    int n = s.size();

    for(int i = 0; i < n; i++){
        int currentValue = romanValues[s[i]];
        int nextValues = romanValues[s[i + 1]];

        if(i + 1 < n && currentValue < nextValues){
            result -= currentValue;
        }
        else{
            result += currentValue;
        }
    }
    return result;
}

int main(){

    string s;
    cin >> s;

    cout << romanToInt(s) << endl;

    return 0;
}


// approach 3

int getValue(char ch) {
    if (ch == 'I') return 1;
    if (ch == 'V') return 5;
    if (ch == 'X') return 10;
    if (ch == 'L') return 50;
    if (ch == 'C') return 100;
    if (ch == 'D') return 500;
    if (ch == 'M') return 1000;

    return 0;
}

int romanToInt(const string& s) {
    int n = s.size();
    int result = 0;

    for (int i = 0; i < n; i++) {
        int current = getValue(s[i]);
        int next = getValue(s[i + 1]);

        if (i + 1 < n && current < next) {
            result -= current;
        }
        else {
            result += current;
        }
    }

    return result;
}

int main() {
    string s;

    cin >> s;

    cout << romanToInt(s) << endl;

    return 0;
}

// 