/*1:Considerar la elipse centrada en el origen y de semiejes (a,b). Escribir completamente una función que
recibe a, b con b≥a y devuelve un punto (x,y) aleatorio dentro de la elipse, distribuido con una probabilidad
proporcional a la función f (x , y)= y
2
. Usar el método de la altura.*/

void elipse2(double a, double b, double *x, double *y)
{
    double w;
    while(1)
    {
        *x = -a + 2*a*frand();
        *y = -b + 2*b*frand();
        if((*x * *x) / (a*a) + (*y * *y) / (b*b) <= 1)
        {
            w = (1 - (*x * *x)/(a*a))*b*b*frand();
            if(w < (*y)*(*y))
            {
                return;
            }
        }
        }
    }
/*Sea un vector int v [4] cuyas componentes toman valores entre 0 y 9. Se pide escribir una
función que reciba esos datos, y devuelva un entero de acuerdo al siguiente criterio (se pone un ejemplo para
cada caso): 0 Cuando no se repite ningún número (5,7,3,2); 1 cuando hay una repetición y solo una (3,4,2,3). 2
Cuando se repite un número 3 veces y sólo 3 (2,4,2,2). Y 3 cuando se repiten 4 veces, o bien hay dos
repeticiones de dos (2,3,3,2) o (4,4,4,4). (Nota, esto corresponde al juego del mus para el juego de Pares: “no,
pares, medias o duplex”)*/
int mus(int *v)
{
    int i, j, points = 0;
    for(i=0;i<4;i++)
    {
        for(j=i+1;j<4;j++)
        {
            if(v[i] == v[j])
            {
                points++;
            }
        }
    }
    if (points )
}
/*Considerar R
n
y una superficie esférica centrada en el origen y de radio r . Escribir

completamente una función que reciba lo necesario y devuelva un punto de R
n
sobre dicha superficie esférica,

distribuido uniformemente.*/
void Q2(int d, double radio, double* puntos)
{
    int i;
    double r_mod;
    while(1)
    {
        r_mod = 0.0;
        for(i=0;i<d;i++)
        {
            puntos[i] = -radio + 2*radio*frand(); /* Genera un punto aleatorio en el cubo circunscrito */
            r_mod += puntos[i]*puntos[i]; /* Calcula la norma del vector */
        }
        r_mod = sqrt(r_mod);
        if(r_mod <= radio)
        {
            for(i=0;i<d;i++)
            {
                puntos[i] = puntos[i]/r_mod*radio; /* Normaliza el vector para que esté sobre la esfera */
            }
            return;
        }
    }
}
/*Dado un tablero infinito cuyas celdas estan equitedas como (x,y) (enteros), escribir completamente
una función que recibe una coordenas (x,y) y devuelve dos nuevas coordenadas (z,t) correspondiendo a un salto
de caballo desde el punto (x,y) al (z,t). La distribución de (z,t) deber ser uniforme entre todas las posibilidades.*/
void caballo(int x, int y, int *x_n, int *y_n)
{
    int ysum, xsum;
    if(frand() <0.5)
    {
        ysum = 2;
        xsum = 1;
    }
    else
    {
        ysum = 1;
        xsum = 2;
    }
    *x_n = x + (int)(-1 + 2*frand()) *xsum;
    *y_n = y + (int)(-1 + 2*frand()) *ysum;
}