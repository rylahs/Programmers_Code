#include <iostream>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int price;
    cin >> price;
    
    price = (price / 11) * 10;
    
    cout << price << '\n';
    
    return 0;
}