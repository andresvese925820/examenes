/*Escribir completamente el código de una función que recibe como
argumento las coordenadas (en d=3) de un punto, la velocidad, posición y masa de una
partícula y devuelve el (vector) momento angular de la partícula respecto a dicho punto.*/
void mom_ang(double *P, double *r_part, double *v, double m, double *J)
{
    double r[3];
    for (int i = 0; i < 3; i++)
    {
        r[i] = P[i] - r_part[i];
    }
    J[0] = m * (r[1] * v[2] - r[2] * v[1]);
    J[1] = m * (r[2] * v[0] - r[0] * v[2]);
    J[2] = m * (r[0] * v[1] - r[1] * v[0]);

}
/*Escribir completamente el código de una función que recibe dos doubles
a,b y devuelve un punto del plano (dos doubles) uniformemente distribuidos en el
interior de la elipse centrada en el origen y de semiejes (a,b).*/
void elipse(double a, double b, double *x, double *y)
{
    while(1)
    {
        *x = -a + 2*a*frand();
        *y = -b + 2*b*frand();

        if((*x * *x) / (a*a) + (*y * *y) / (b*b) <= 1)
        {
            return;
        }
    }
}
void elipseb(double a, double b, double *x, double *y) {
    double r, theta;
    r = sqrt(frand()); // Distribución uniforme en el área de la elipse
    theta = 2 * acos(-1) * frand(); // Ángulo aleatorio entre 0 y 2π
    
    // Proyección cartesiana escalada
    *x = r * a * cos(theta);
    *y = r * b * sin(theta);
}