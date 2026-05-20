#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

#define max_cols 5
#define max_rows 3

int main(int argc, char const *argv[])
{

    int m[max_rows][max_cols];

    for (int i = 0; i < max_rows; i++)
    {
        for (int j = 0; j < max_cols; j++)
        {
            m[i][j] = rand() % 101;
        }
    }

    for (int i = 0; i < max_rows; i++)
    {
        for (int j = 0; j < max_cols; j++)
        {
            cout << m[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "Impresion fila 2: " << endl;
    for (int i = 0; i < max_cols; i++)
    {
        cout << m[1][i] << "\t";
    }
    cout << endl
         << "Mostrar la columna 3 " << endl;
    for (int i = 0; i < max_rows; i++)
    {
        cout << m[i][2] << "\t";
    }
    int sum = 0;
    for (int i = 0; i < max_rows; i++)
    {
        sum += m[i][0];
    }

    cout << endl
         << "suma de la 1er columna :  " << sum << endl;

    return 0;
}
