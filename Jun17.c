/*Considerar una partícula puntual de masa m colgada de un muelle de longitud natural L y
constante K , bajo la acción de la gravedad g . Supongamos que el movimiento es en un plano. Elegimos
el origen de coordenadas en el punto de sujeción del muelle, con y positivo hacia abajo. Escribir
completamente una función que reciba ( m, L, K , g , x , y ) y devuelva la Fuerza (referida a los mismos
ejes anteriores).*/
void fuerza(double m, double L, double K, double g, double x, double y, double *F)
{
    double d = sqrt(x*x + y*y); /* Distancia desde el origen al punto (x,y) */
    F[0] = -K * (d - L) * (x / d); /* Componente x de la fuerza */
    F[1] = -K * (d - L) * (y / d) + m * g; /* Componente y de la fuerza */

}
/*El siguiente código es correcto. ¿Qué escribe en pantalla? . Razonarlo debidamente.*/
#include <stdio.h>
main()
{
int a[2][7];
int i,j,*p;
for(i=0;i<2;i++)
for(j=0;j<7;j++)
a[i][j]=i*23+j;
p=a;
printf("Valores: %d %d\n",p[5],p[11]);
}
----
Valores: 4 26
/*Escribir completamente una función que reciba dos floats a,b y devuelva un punto de
coordenadas x,y que esté uniformemente distribuido sobre la corona circular de radio interno a y
externo b . Usar el método de la altura.*/
void corona(float a, float b, float *x, float *y)
{
    float r, theta, w, pi = acos(-1.0);ç
    theta = 2 * pi * fran();
    while(1)
    {
        r = a + (b - a) * fran();
        w = fran() * 2*b/(b*b - a*a);
        if(w <  2*r/(b*b - a*a))
        {
            *x = r * cos(theta);
            *y = r * sin(theta);
            return;
        }
    }
}
/*Pregunta 4: Considerar el movimiento browniano de una partícula en d=2 . Por error en el código, al
generar el movimiento elemental en cada eje, hacemos x=x+a+ω, y=y+a+σ ,ω,σ números
random uniformes entre [−ε, ε] . Describir como se comporta el modelo y dibujar aproximadamente la
distancia al origen en función del número de pasos para una trayectoria típica .*/
p(x,y) = \frac{3}{2\pi\epsilon^2 N} e^{-\frac{3(x-a)^2 + (y-a)^2}{2 \epsilon^2 N}}
d = \sqrt{x_N^2 + y_N^2} \approx a N \sqrt{2} 