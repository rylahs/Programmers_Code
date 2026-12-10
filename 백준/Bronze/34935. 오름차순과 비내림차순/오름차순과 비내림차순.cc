#include <iostream>

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    long long prev;
    cin >> prev;

    for (int i = 1; i < n; i++)
    {
        long long cur;
        cin >> cur;

        if (prev >= cur)
        {
            cout << 0 << '\n';
            return 0;
        }

        prev = cur;
    }

    cout << 1 << '\n';

    return 0;
}