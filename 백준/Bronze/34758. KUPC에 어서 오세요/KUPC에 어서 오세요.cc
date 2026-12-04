#include <iostream>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int x, y;
    cin >> x >> y;
    
    int n;
    cin >> n;
    
    while(n--)
    {
        int a, b;
        cin >> a >> b;
        
        if (a == x || b == y)
            cout << 0 << '\n';
        else
            cout << 1 << '\n';
    }
    
    return 0;
}