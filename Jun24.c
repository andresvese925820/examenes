/*Escribir un segmento de código tal que reciba una secuencia de N números double y calcule un vector que
contenga los índices de los números de la secuencia que están a menos de una sigma de la media y su número.*/
void test_hipo(double *data, int N, int *ind, int *numero)
{
    int i;
    double mean, sigma;
    for(i=0;i<N;i++)
    {
        mean += data[i]; /* Cálculo de la media */
    }
    mean /= N;
    for(i=0;i<N;i++)
    {
        sigma += (data[i] - mean) * (data[i] - mean); /* Cálculo de la varianza */
    }
    sigma = sqrt(sigma / N);
    for(i=0;i<N;i++)
    {
        if(fabs(data[i] - mean) < sigma)
        {
            ind[*numero] = i; /* Almacena el índice del número que cumple la condición */
            (*numero)++; /* Incrementa el contador de números encontrados */
        }
    }
}
