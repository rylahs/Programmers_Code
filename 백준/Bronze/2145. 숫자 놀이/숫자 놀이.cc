#include <iostream>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    while (cin >> t && t != 0)
    {
        int num = t;
        
        int sum = 0;
        while (num >= 10)
        {
            int sum = 0;
            while (num > 0)
            {
                sum += num % 10;
                num /= 10;    
            }
            num = sum;
        }

        
        cout << num << '\n';
    }
    
    return 0;
}