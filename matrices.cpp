#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

#define max_cols 5
#define max_rows 3

int main(int argc, char const *argv[])
{

    int m[max_rows][max_cols]; // declarar la matriz

    // cargar la matriz con numeros random
    for (int i = 0; i < max_rows; i++)
    {
        for (int j = 0; j < max_cols; j++)
        {
            m[i][j] = rand() % 101;
        }
    }
    // mostrar matriz
    for (int i = 0; i < max_rows; i++)
    {
        for (int j = 0; j < max_cols; j++)
        {
            cout << m[i][j] << "\t";
        }
        cout << endl;
    }
    // visualizar fila 2
    cout << "Impresion fila 2: " << endl;
    for (int i = 0; i < max_cols; i++)
    {
        cout << m[1][i] << "\t";
    }
    cout << endl
         // vizualizar columna 3
         << "Mostrar la columna 3 " << endl;
    for (int i = 0; i < max_rows; i++)
    {
        cout << m[i][2] << "\t";
    }
    // sumar la columna 1
    int sum = 0;
    for (int i = 0; i < max_rows; i++)
    {
        sum += m[i][0];
    }

    cout << endl
         << "suma de la 1er columna :  " << sum << endl;
    // ordenar la primer columnaa de
    int temp = 0;
    for (int i = 0; i < max_rows - 1; i++)
    {
        for (int j = i + 1; j < max_rows; j++)
        {
            if (m[i][0] > m[j][0])
            {

                temp = m[j][0];
                m[j][0] = m[i][0];
                m[i][0] = temp;
            }
        }
    }
    //  cout<< m [i][0] << endl ;

    for (int i = 0; i < max_rows ; i++)
    {
        cout << m[i][0] << endl;
    }
    return 0;

    int m[max_rows][max_cols]; 

    for (int i = 0; i < max_rows; i++)
    {
        for (int j = 0; j < max_cols; j++)
        {
            m[i][j] = rand() % 101;
        }
         for (int i = 0; i < max_rows; i++)
    {
        for (int j = 0; j < max_cols; j++)
        {
            cout << m[i][j] << "\t";
        }
        cout << endl;}
        }