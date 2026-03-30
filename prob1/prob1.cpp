#include <iostream>
#include <cmath>
using namespace std;
int main (){
    double F, s , a;
    double A;
    cout << "add F" << endl;
    cin >> F;
    cout << "add s" << endl;
    cin >> s;
    cout << "add a" << endl;
    cin >> a;
    double rad=a*3.1415/180.0;
    if (F>=0 && s>=0) {
        A=F*s*cos(rad);
        cout<< A;

    } else {
        cout << "Error!";
    }
    return 0;
}