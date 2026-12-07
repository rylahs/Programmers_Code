#include <iostream>
#include <string>

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        int len = 2 * x + 1;
        int sum = 0;
        bool isMany = false;

        for (int j = 0; j < len; j++)
        {
            string token;
            cin >> token;

            if (token == "+")
                continue;

            if (token == "!")
            {
                isMany = true;
                continue;
            }

            sum += stoi(token);
            if (sum > 9)
                isMany = true;
        }

        if (isMany)
            cout << "!\n";
        else
            cout << sum << '\n';
    }

    return 0;
}