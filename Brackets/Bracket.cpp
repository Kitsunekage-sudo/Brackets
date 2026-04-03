#include "Brackets.h"
#include <stack>
#include <iostream>

using namespace std;

bool isMatchingPair(char open, char close) {
    return (open == '(' && close == ')') ||
        (open == '{' && close == '}') ||
        (open == '[' && close == ']');
}

bool checkBrackets(const string& str) {
    stack<char> st;

    for (int i = 0; i < str.size(); i++) {
        char ch = str[i];

        if (ch == ';') break;

        if (ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
        }
        else if (ch == ')' || ch == '}' || ch == ']') {
            if (st.empty() || !isMatchingPair(st.top(), ch)) {
                cout << "Error at position " << i << endl;
                cout << str.substr(0, i + 1) << endl;
                return false;
            }
            st.pop();
        }
    }

    if (!st.empty()) {
        cout << "Not all brackets closed\n";
        return false;
    }

    return true;
}