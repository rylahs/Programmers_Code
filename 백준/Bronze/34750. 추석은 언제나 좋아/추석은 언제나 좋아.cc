#include <bits/stdc++.h>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n; 
    
    int me = 0, parent = 0;
    if (n >= 1000000)
    {
        parent = n * 2 / 10;

    }
    
    else if (n >= 500000)
    {
        parent = n * 15 / 100;
    }
    
    else if (n >= 100000)
    {
        parent = n * 1 / 10;
    }
    
    else
    {
        parent = n * 5 / 100;
    }
    
    me = n - parent;
    
    cout << parent << ' ' << me << '\n';
    
    return 0;
}