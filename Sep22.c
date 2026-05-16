/*Pregunta 1: Sea la función densidad de probabilidad siguiente: El valor de x está en el intervalo [-1,3] con el
30% de probabilidad y en el intervalo [4,7] con el 70%. Cuando cae en [-1,3] la función densidad de
probabilidad es proporcional a f (x)=e
x
, y cuando cae en el intervalo [4,7], la densidad de probabilidad
es plana. Escribir una función que devuelve un numero double de acuerdo a la probabilidad anterior, usando
el método de la función de distribución.*/
double prob(void)
{
double inorm, omega, x, p0;
int i;
inorm = (exp(3.0) - exp(-1.0));

p0 = frand();
if (p0 < 0.3)
{
omega = frand();
x = log(omega * inorm + exp(-1.0));
}
else
{
x = 4 + 3 * frand();
}
return x;
}