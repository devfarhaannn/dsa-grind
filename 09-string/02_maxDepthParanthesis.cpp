#include <bits/stdc++.h>
using namespace std;

// approch 1


int maxDepth(const string& s){
    stack<char> st;
    int deepest = 0;

    for (char ch : s){
        if (ch == '('){
            st.push(ch);
            int depth = st.size();
            deepest = max(deepest, depth);
        }
        else if (ch == ')'){
            st.pop();
        }
    }
    return deepest;
}

int main(){
    string s;

    cin >> s;

    cout << maxDepth(s) << endl;
}


// approch 2 (optimal approch)


int maxDepth(const string& s){
    int depth = 0;
    int deepest = 0;

    for (char ch : s){
        if (ch == '('){
            depth++;
            deepest = max(deepest, depth);
        }
        else if (ch == ')'){
            depth--;
        }
    }
    return deepest;
}

int main(){
    string s;

    cin >> s;

    cout << maxDepth(s) << endl;
}