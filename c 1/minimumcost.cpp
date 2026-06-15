#include <iostream>
#include <stack>
using namespace std;

int findMinimumCost(string str) {
    if (str.length() % 2 == 1) {
        return -1; // If the length is odd, it's impossible to balance
    }

    stack<char> s;

    // Process the string to find the unmatched brackets
    for (int i = 0; i < str.length(); i++) {
        char ch = str[i];
        if (ch == '(') {
            s.push(ch);
        } else {
            if (!s.empty() && s.top() == '(') {
                s.pop();
            } else {
                s.push(ch);
            }
        }
    }

    // Count the number of unmatched brackets
    int a = 0, b = 0;
    while (!s.empty()) {
        if (s.top() == '(') {
            b++;
        } else {
            a++;
        }
        s.pop();
    }

    // Calculate the minimum number of swaps required
    int ans = (a + 1) / 2 + (b + 1) / 2;
    return ans;
}

    int main() {
    string expr = "()))(((";
    int result = findMinimumCost(expr);
    if (result != -1) {
        cout << "The minimum cost to balance the string is: " << result << endl;
    } else {
        cout << "The string cannot be balanced." << endl;
    }
    return 0;
}

