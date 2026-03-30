#include <iostream>
#include <cmath>
using namespace std;
int main(){
    double x, y, a;
    cout << "add x" << endl;
    cin >> x;
    cout << "add y" << endl;
    cin >> y;
    cout << "add a" << endl;
    cin >> a;
    if (x >= -a/2 && x <= a/2 && y >= -a/2 && y <= a/2)
    cout << "yes" << endl;
    else
    cout << "no" << endl;
    return 0;

}