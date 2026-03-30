#include <iostream>
using namespace std;
int main() {
    int seasonNumber;
    cout << "add season number" << endl;
    cin >> seasonNumber;
    switch (seasonNumber) {
        case 1:
            cout << "Winter" << endl;
            break;
        case 2:
            cout << "Spring" << endl;
            break;
        case 3:
            cout << "Summer" << endl;
            break;
        case 4:
            cout << "Autumn" << endl;
            break;
        default:
            cout << "Error!" << endl;
    }
    
    return 0;
}