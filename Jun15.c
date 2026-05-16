/*Escribir completamente el código de una función que devuelva un número
int de valor {1,2,3} con probabilidad p(3)=2 p(2)=p(1)*/
int prob(void)
{
    double w = fran;
    if(w<2/5.0)
        return 1;
    if(w<3/5.0 && w>=2/5.0)
        return 2;
    if(w>=3/5.0)
        return 3;
    return 0;
}
/*Escribir un segmento de código tal que reciba una secuencia de N números
double y calcule un vector que contenga los índices de los números de la secuencia
que se separen más de dos sigmas de la media.*/
void test_hipotesis(double *data,int N, int *rechazo)
{
    //Supongo rechazo de tamaño N y vacio.
    double med=0,med2=0, sigma,Z;
    int i,j=0;
    for(i=0;i<N;i++)
    {
        med+=data[i];
        med2+=data[i]*data[i];
    }
    med/=N;
    med2/=N;
    sigma=sqrt(med2-med*med);
    for(i=0;i<N;i++)
    {
        Z=(data[i]-med)/sigma;
        if(fabs(Z)>2)
        {
            rechazo[j]=i;
            j++;
        }
    }
}
/*Escribir completamente una función que reciba un vector de int de N
componentes y devuelva el mismo vector con las componentes invertidas (la primera
componente en la última, la segunda en la penúltima, y así sucesivamente). No se
pueden declarar vectores en el cuerpo de la función.*/
void permutar(int *vec,int N)
{
    int i,aux;
    for(i=0;i<N/2;i++)
    {
        aux=vec[i];
        vec[i]=vec[N-1-i];
        vec[N-1-i]=aux;
    }
}
/*Escribir completamente una función que recibe un entero N, N doubles
y devuelve 0 (entero) si hay algún número menor o igual que cero, y 1(entero) si todos
son positivos. En este último caso, devuelve además la media geométrica, i.e. la raíz Nesima
del producto de los N números. El código debe soportar N hasta 100 y valores de
de cada número del orden de 1000.*/
int media_geom(int N, double *data,  double *media)
{
    int i;
    *media=1;
    for(i=0;i<N;i++)
    {
        if(data[i]<=0)
        {
            return 0;
        }
        *media *= data[i];
    }
    *media=pow(*media,1.0/N);
    return 1;
}
int media_geom(int N, double *data, int *result, double *media)
{
    int i;
    *media=1;
    for(i=0;i<N;i++)
    {
        if(data[i]<=0)
        {
            *result=0;
            return 0;
        }
        *media *= pow(data[i],1.0/N);
    }

    return 1;
}