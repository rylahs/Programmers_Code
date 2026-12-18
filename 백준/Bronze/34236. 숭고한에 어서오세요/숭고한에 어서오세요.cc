#include <iostream>
#include <vector>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    
    int gap = v[n - 1] - v[n - 2];
    int next = v[n - 1] + gap;
    
    cout << next << '\n';
    return 0;
}