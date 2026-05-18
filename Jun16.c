/*Escribir completamente el código de una función que devuelva un número
int en el intervalo [0,100) de tal manera que la probabilidad de que salga un número
sea proporcional a la decena que ocupa: un número en el intervalo [0,9] debe aparecer
con una probabilidad proporcional a 1, …un número en el intervalo [90,99] debe
aparecer con una probabilidad proporcional a diez.*/
int alea(void)
{
    double w, tao;
    int i;
    tao = 0.0;
    w = fran(); /* Se asume que fran() devuelve un double en [0,1) */

    for(i = 0; i < 10; i++)
    {
        tao += (i + 1) / 55.0;
        
        if(w < tao)
        {
            return i * 10 + (int)(10 * fran());
        }
    }
    
    return 99; /* Retorno de seguridad frente a posibles truncamientos numéricos */
}
/*Pregunta 2 : Una partícula se mueve sobre la circunferencia unidad. En un momento
dado, el angulo respecto del origen θ∈[0,2π] se incrementa en δ∈(−1,1)
distribuida uniformemente. Escribir completamente una función que reciba θ y δ , y
devuelva en una nueva variable el angulo final θf=θ+δ , este último en el
intervalo [0,2 π]*/
double angulo(double theta, double delta)
{
    double theta_final,PI=acos(-1.0);
    theta_final = theta + delta;
    if(theta_final < 0)
    {
        theta_final = 2*PI - theta_final;
    }
    if(theta_final >= 2*PI)
    {
        theta_final = theta_final - 2*PI;
    }
    return theta_final;
}
/*Escribir completamente una función que recibe un punto origen, una masa
origen, un punto destino, y una masa destino, una constante de gravitación universal
(todo double) y un int, la dimensión del espacio donde se sitúan las partículas, es
decir, el número de componentes del vector Fuerza. La función devuelve la fuerza que
sufre la partícula destino por efecto de la fuerza gravitatoria (Ley de Newton) producida
por la partícula origen.*/
void grav(double *origen, double masa_origen, double *destino, double masa_destino, double G, int dim, double *fuerza)
{
    int i;
    double r[3], r_mod = 0.0;
    r[0] = r[1] = r[2] = 0.0; /* Inicialización del vector de distancia */
    
    for(i = 0; i < dim; i++)
    {
        r[i] = destino[i] - origen[i];
        r_mod += r[i] * r[i];
    }
    
    r_mod = sqrt(r_mod);
    
    for(i = 0; i < dim; i++)
    {
        fuerza[i] = masa_destino * G * masa_origen / (r_mod * r_mod * r_mod) * r[i];
    }
}