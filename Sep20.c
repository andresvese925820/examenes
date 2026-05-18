/*Escribir completamente una función que recibe un entero N. Una Matriz M [N ][N] de
floats, está declarada globalmente. La función debe rellenar dicha matriz con números tales que en la
posicion (i , j) el número tiene una distribución de probabilidad p( x)∝x
2
, x∈[0 ,i+ j]
. (los

indices i , j varian entre 0 y N−1 ). Para i= j=0 , debe asignar 0 .*/
void alea(int N)
{
    int i, j,x,accepted, sum;
    double w;
    for(i=0;i<N;i++)
    {
        for(j=0;j<N;j++)
        {
            if(i==0 && j==0)
            {
                M[i][j]=0.0;
            }
            accepted=0;
            sum = 0;
            for( x=0; x<=i+j; x++)
            {
                sum += x*x; /* Suma de x^2 para x en [0, i+j] */
            }
            while(!accepted)
            {
                x=(int)((i+j+1)*fran()); /* Genera un entero en [0, i+j] */
                w= (double)(sum * fran); /* Calculo w entre 0 y maximo*/
                if( w< x*x) /* Aceptación con probabilidad p(x) */
                {
                    M[i][j]=x; /* Asigna el valor aceptado a la matriz */
                    accepted=1; /* Salir del bucle de aceptación */
                }
            }
        }

}
void alea(int N)
{
    //Con distribución continua usando método de la función de distribución acumulada inversa
    int i, j;

    double w,x;
    for(i=0;i<N;i++)
    {
        for(j=0;j<N;j++)
        {
            if(i==0 && j==0)
            {
                M[i][j]=0.0;
            }
            else
            {
                w= fran(); /* Genera un número en [0,1) */
                x = (i+j)*pow(w, 1.0/3.0); /* Inversa de la función de distribución acumulada */
                M[i][j]=x; /* Asigna el valor aceptado a la matriz */
            }
        }
    }

}
/*Dada una red no pesada y no dirigida de N nodos, escribir completamente una función que crea K
links entre ellos de forma aleatoria. La función recibe N y K. Los links no pueden repetirse. La función debe
devolver 1 si ha sido posible, y 0 en caso de que no se puedan construir los K links. Las links tienen la
definición global (externa a la función) int Link[M][M] (con M supuesto mayor que N).*/
int red(int N, int K)
{
    int i,j,k,max=0, accepted=0;
    for(i=0;i<N;i++)
    {
        max += i;
    }
    if(K > max)
    {
        return 0;
    }
    for(i=0;i<N;i++)
    {
        for(j=0;j<N;j++)
        {
            Link[i][j]=0; /* Inicialización de la matriz de links */
        }
    }
    for(k=0;k<K;k++)
    {
        {
            accepted=0;
            while(!accepted)
            {
                i = (int)(N*fran()); /* Nodo aleatorio a */
                j = (int)(N*fran()); /* Nodo aleatorio b */
                if(i != j && Link[i][j] == 0) /* Verifica que no sea el mismo nodo y que el link no exista */
                {
                    Link[i][j] = 1; /* Crea el link entre i y j */
                    Link[j][i] = 1; /* Link simétrico para red no dirigida */
                    accepted = 1; /* Link aceptado, salir del bucle */
                }
            }
        }
    return 1;
}
/*Pregunta 5 : Considerar la región del plano interior a la parábola de ecuación y=ax 2 y la recta de
ecuación y=b con a ,b>0 . Escribir completamente una función que devuelva un par de números
(x , y) distribuidos uniformemente en el interior de dicha región.*/
void region(double a, double b, double *x, double *y)
{
    *y = b * fran(); /* Genera un valor de y entre 0 y b */
    *x = -sqrt(*y/a) + 2*sqrt(*y/a)*fran(); /* Genera un valor de x entre -sqrt(y/a) y sqrt(y/a) */
}