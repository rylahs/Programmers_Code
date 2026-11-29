#include <iostream>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string str;
    while (getline(cin, str))
    {
        if (str == "#")
            return 0;
    
        int cnt = 0;
        for (int i = 0; i < str.length(); i++)
        {
            if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u'
                || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U')
                cnt++;
        }
    
        cout << cnt << '\n';
        
    }
    
    return 0;
}