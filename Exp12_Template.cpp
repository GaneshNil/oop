#include <iostream>
#include <string>
using namespace std;
template <class T>
T maximum(T a, T b)
{
    if (a > b) return a;
    return b;
}
int main()
{
    int a, b;
    float x, y;
    string s1, s2;
    cout << "Enter two integers: ";
    if (!(cin >> a >> b)) return 1;
    cout << "Maximum: " << maximum(a, b) << endl;
    cout << "Enter two decimal numbers: ";
    if (!(cin >> x >> y)) return 1;
    cout << "Maximum: " << maximum(x, y) << endl;
    cout << "Enter two strings (one per line):\n";
    getline(cin >> ws, s1);
    getline(cin, s2);
    cout << "Maximum: " << maximum(s1, s2) << endl;
    return 0;
}
