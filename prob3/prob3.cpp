#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double a, b, c;
    cout << "add a" << endl;
    cin >> a;
    cout << "add b" << endl;
    cin >> b;
    cout << "add c" << endl;
    cin >> c;
    double max=a, min=a;
    if (b>max)
    max=b;
    if (c>max)
    max=c;
     if (b<min)
    min=b;
    if (c<min)
    min=c;
    cout << "max count =" << max << endl;
    cout << "min count =" << min << endl;
    return 0;
}