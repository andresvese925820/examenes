/*Dada un matriz A de dimensión NxN escribir un segmento de código que
la convierta en su traspuesta sin usar más memoria para matrices intermedias*/
void traspuesta(double **A, int N)
{
    int i, j;
    double aux;
    for(i=0;i<N;i++)
    {
        for(j=i+1;j<N;j++)
        {
            aux = A[i][j];
            A[i][j] = A[j][i];
            A[j][i] = aux;
        }
    }
}
/*En el intervalo [-1,3] considerar la función f (x)=e−x . Escribir
completamente una función que devuelve un float en dicho intervalo con una
distribución de probabilidad proporcional a f (x) . Usar el método de la altura.*/
float distribucion(void)
{
    float w, x;
    int accept = 0;
    while(accept == 0)
    {
        x = -1 + 4*frand();
        w = frand();
        if(w < exp(-x) / (exp(1) - exp(-3))) //Función normalizada
        {
            accept = 1;
        }
    }
    return x;
}