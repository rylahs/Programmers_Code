#include <iostream>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int k, w, m;
    cin >> k >> w >> m;
    
    int cnt = 0;
    if (k < w)
    {
        long long diff = static_cast<long long>(w) - k;
        cnt = static_cast<int>((diff + m - 1) / m);
    }
    
    cout << cnt << '\n';
    
    return 0;
}