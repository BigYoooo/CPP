#include <iostream>

using namespace std;

int main()
{
    char plateau[20][20];

    for (int i = 0; i < 20; i++)
    {
        for (int j = 0; j < 20; j++)
        {
            plateau[i][j] = 'A';
        }
    }

    for (int i = 0; i < 20; i++)
    {
        for (int j = 0; j < 20; j++)
        {
            cout << plateau[i][j];
        }
        cout << endl;
    }

    

    return 0;
}