#include <iostream>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string str;
    cin >> str;
    
    long long score = 1;
    int cur = 1;
    
    for (int i = 1; i < str.length(); i++)
    {
        if (str[i - 1] < str[i])
            cur++;
        else
            cur = 1;
        
       score += cur;
    }
    
    cout << score << '\n';
    
    return 0;
}