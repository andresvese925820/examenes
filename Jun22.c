/*Pregunta 2 : Considerar la generalización de un tablero de ajedrez a 3 dimensiones: Sobre un cubo de lado L,
construimos L3 cubos iguales y los coloreamos blancos o negros de modo que uno negro este rodeado de 6
blancos y viceversa. Coordinamos los cubos con tres índices enteros (x,y,z) cada uno entre 0 y (L-1). Escribir
completamente una función que recibe L, el color del cubo (0,0,0) como un número 0 o 1, tres coordenadas
(x,y,z) y devuelve el color (es decir 0 o 1) del cubo con dicho índice.*/
int color(int x, int y, int z, int L, int color)
{
    if((x+y+z)%2==color)
    {
        return color;
    }
    return !color;
}

/*Pregunta 4: Sea una superficie esférica de radio R y centrada en el origen. Sean dos puntos sobre la esfera
r⃗1
,r⃗2
. Calcular d : la distancia (más corta) moviéndonos siempre sobre la superficie esférica entre
estos puntos. Escribir completamente una función que recibe R, r⃗1
,r⃗2
y devuelve d .*/
double dist(double R, double *r1, double *r2)
{
    double theta1,theta2;
    theta1 = acos(r1[0]/R);
    theta2 = acos(r2[0]/R);
    return fabs(theta1-theta2)*R;

}
/*Pregunta 5: Sea un numero natural N mayor de 2 y otro numero Natural Q. Escribir completamente una
función que recibe N y Q y devuelve un número entero x en el intervalo [Q, Q+N-1] distribuido
proporcionalmente a √x . Utilizar el método de la función de distribución.*/
int distribucion(int N, int Q)
{
    double tao, w;
    int i,C;
    C = 0;
    for(i=Q;i<Q+N;i++)
    {
        C += sqrt(i); /* Cálculo de la constante de normalización */
    }
    tao = 0.0;
    for(i=Q;i<Q+N;i++)
    {
        tao += sqrt(i)/C; /* Cálculo de la función de distribución acumulada */
        if((w=frand()) < tao)
        {
            return i; /* Retorno del número seleccionado según la distribución */
        }
    }
    return Q; /* Retorno de un valor por defecto */
}