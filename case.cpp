#include <iostream>
using namespace std;

int main() {
    // int i = 0;
    // while (i < 5) {
    //     cout << i << "\n";
    //     i++;
    // }
    // return 0;

    // int countdown = 3;
    // while (countdown > 0){
    //     cout << countdown << "\n";
    //     countdown--;
    //     cout << "Happy New Year" << endl;

        for (int i = 1; i <= 2; ++i) {
            cout << "Outer: " << i << "\n";
            
        for (int j = 1;j <= 3; ++j) {
                cout << "Inner: " << j << "\n";
            }
        }
        return 0;
    }


