#include <iostream>
using namespace std;

int main () 
{
    int tahun;
    cin >> tahun;
    
    if(tahun % 4 == 0 )
    {
        cout << "Bisa dibagi 4, ";
        if (tahun % 100 == 0)
        {
            cout << "Bisa dibagi 100";
            if (tahun % 400 == 0)
            {
                cout <<"bisa dibagi 400, tahun kabisat";
            } 
            else 
            { 
                cout << "tidak bisa dibagi 400, bukan tahun kabisat";
            }
        }
        else 
        { 
            cout << "tidak bisa dibagi 100, maka tahun kabisat";
        }
    }
    else { cout << "bukan tahun kabisat";}


    return 0;
}

