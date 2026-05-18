/*Escribir completamente una función que recibe un entero en el intervalo [0,9999] y devuelve la
suma de sus cuatro dígitos; por ejemplo si recibe 3841 devuelve 16.*/
int suma_digitos(int num)
{
    int sum = 0, resto;
    while(num > 0)
    {
        resto = num % 10; /* Obtiene el último dígito */
        sum += resto; /* Suma el último dígito */
        num /= 10; /* Elimina el último dígito */
    }
    return sum;
}
/*Sobre un plano situamos dos cargas Q y -Q, la primera en el punto (0,0) y la segunda en (0,a).
Escribir completamente una función que recibe un punto del plano(x,y) y devuelve el campo eléctrico sobre
dicho punto ( K=9x 109 ).*/
void E(double x, double y, double a, double *E, double K)
{
    double r1, r2;
    r1 = sqrt(x*x + y*y); /* Distancia desde (0,0) a (x,y) */
    r2 = sqrt(x*x + (y-a)*(y-a)); /* Distancia desde (0,a) a (x,y) */
    E[0] = K * Q *  (x / (r1*r1*r1) - x / (r2*r2*r2)); /* Componente x del campo eléctrico */
    E[1] = K * Q *  (y / (r1*r1*r1) - (y-a) / (r2*r2*r2)); /* Componente y del campo eléctrico */
}
/*Sea p(x,y) una función densidad de probabilidad correctamente normalizada y acotada en un
rectángulo entre los puntos (x,y)=[1,2] y (x,y)=[3,5]. Escribir un segmento de código que calcule un valor de
(x,y) distribuidos según p(x,y) usando el método de la altura.*/
void generar_punto_altura(double M, double *x, double *y) {
    //Asumo que conozco máximo y hay definida p(x,y)
    double w;

    while (1) {
        /* Generación homogénea en el volumen de control */
        *x = 1.0 + 2.0 * frand(); 
        *y = 2.0 + 3.0 * frand(); 
        w = M * frand();         

        if (w <= p(*x, *y)) {
            return; /* Ruptura del bucle y convergencia del estado */
        }
    }
}