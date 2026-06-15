#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    cout << ((n%5==0 && n%11==0) ? "Yes" : "No");
}
