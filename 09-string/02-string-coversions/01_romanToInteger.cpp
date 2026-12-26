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

int romanToInt1(const string& s) {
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

    cout << romanToInt1(s) << endl;

    return 0;
}



// approach 2

int romanToInt2(string s){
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

    cout << romanToInt2(s) << endl;

    return 0;
}

