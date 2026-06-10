#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

#define max_cols 4
#define max_rows 4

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
    cout << endl;

    // diagoal princiál
    for (int i = 0; i < max_rows; i++)
    {
        cout << m[i][i] << "\t";
    }

    cout << endl;

    // calcular el promedio de la primer fila

    int suma = 0;

    for (int i = 0; i < max_cols; i++)
    {
        suma += m[0][i]; // suma = suma + m[0][i]
    }

    cout << "La suma de la primer fila es: " << suma << endl;

    int prom = suma / max_cols;

    cout << "El promedio es: " << prom << endl;

    cout << "elementos de la primer fila que superan el promedio" << endl;
    int contador = 0;
    for (int j = 0; j < max_cols; j++)
    {
        if (m[0][j] > prom)
        {
            cout << m[0][j] << "\t";
            contador++;
        }
    }


{
    cout<< "columna de mayor a menor " << endl;
     
    for (int i = 0; i < max_cols; i++)
    {
        for (int j = 0; j < max_cols; j++)
        {
            cout<< m[i][j]<< "\t";
        }
        cout<< endl; 
    }
    
     return 0 ;


}