#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int A;
    cout << "Add A" << endl;
    cin >> A;
    if (A<=100 || A>=999) { 
        cout << "Non-three-digit count";
    } else {
        int first_count=A/100;
        int last_count=A%10;
        if (first_count==last_count)
        cout << "Symmetrical";
        else
        cout << "Asymmetrical"; 
    } return 0;
}