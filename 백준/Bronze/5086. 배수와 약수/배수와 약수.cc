#include <bits/stdc++.h>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int x, y;
    while (cin >> x >> y && (x != 0 && y != 0))
    {
        if (x / y == 0 && y % x == 0)
            cout << "factor\n";
        else if (x % y == 0)
            cout << "multiple\n";
        else
            cout << "neither\n";
    }
    
    return 0;
}