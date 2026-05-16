/*Escribir el código completo de una función que recibe como input la masa
de una partícula, un número p en el intervalo (0,1) y una velocidad ⃗v . La
partícula explota en dos fragmentos; el de fracción de masa p, sale con velocidad ⃗v .
La función debe devolver la velocidad de la otra partícula.*/
void explosion(double m, double p, double *v, double *v2)
{
    v2[0] = -p/(1-p)*v[0];
    v2[1] = -p/(1-p)*v[1];
    v2[2] = -p/(1-p)*v[2];
}