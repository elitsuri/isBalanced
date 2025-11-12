#include <vector>
#include <stack>
#include <unordered_map>
#include <string>
#include <iostream>
using namespace std;

bool isBalanced(const string& s)
{
    stack<char> st;
    unordered_map<char, char> match = 
    {
        {')','('},
        {']','['},
        {'}','{'},
        {'>','<'}
    };

    for (char c : s) 
    {
        if (c == '(' || c == '[' || c == '{' || c == '<') 
            st.push(c);
        
        else if (c == ')' || c == ']' || c == '}' || c == '>')
        {
            if (st.empty() || st.top() != match[c]) return false;
            st.pop();
        }
    }
    return st.empty();
}

int main() {
    cout << boolalpha;
    cout << isBalanced("([{}])") << "\n";       // true
    cout << isBalanced("([<{()}[]>])") << "\n"; // true
    cout << isBalanced("([)]") << "\n";         // false
    cout << isBalanced("(((") << "\n";          // false
    return 0;
}
