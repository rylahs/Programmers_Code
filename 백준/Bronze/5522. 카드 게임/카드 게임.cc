#include <iostream>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int sum = 0;
    for (int i = 0; i < 5; i++)
    {
        int score;
        cin >> score;
        
        sum += score;
    }
    
    cout << sum << '\n';
    
    return 0;
}