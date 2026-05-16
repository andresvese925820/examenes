/*Dado un vector V[N], escribir completamente una función que recibe V y N y devuelve una permutación
de V (distribuida uniformemente en todo el espacio de permutaciones) en el mismo vector V. (N es menor que 1000).*/
void permutacion(int *V, int N)
{
    int i, j, aux;
    for(i=0;i<N;i++)
    {
        j = (int)(frand()*N);
        aux = V[i];
        V[i] = V[j];
        V[j] = aux;
    }
}

/*Sean dos matrices int A[N][N] y int B[N][N], conocidas y globales, así como N. Escribir
completamente una función que no recibe argumentos y devuelve un 0 si las matrices conmutan y un 1 si no lo hacen. En
la función no se pueden construir nuevas matrices. Dos matrices conmutan si y solo si AB=BA.*/
int Q5()
{
    int AB, BA;
    int i, j, k;
for (i = 0; i < DIM; i++)
    for (j = 0; j < DIM; j++)
    {
AB = BA = 0;
for (k = 0; k < DIM; k++)
{
AB += A[i][k] * B[k][j];
BA += B[i][k] * A[k][j];
}
if (AB != BA)
return 1;
}
return 0;
}