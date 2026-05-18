/*Sea una ciudad con N barrios, cada uno de ellos con una población de p[i] habitantes ( i∈[0 ,N−1] ).
Queremos elegir K individuos de manera que su distribución sea proporcional a los habitantes de cada barrio. Escribir
completamente una función que recibe N,p y K y devuelve un vector con el número de personas elegidas cada barrio.*/
void ciudad(int N, int *p, int K, int *elegidos)
{
    int i, j, total = 0, accept;
    double w;
    
    for(i = 0; i < N; i++)
    {
        total += p[i]; /* Cálculo de la población total */
        elegidos[i] = 0; /* Inicialización del vector de elegidos */
    }
    
    for(i = 0; i< K; i++)
    {
        accept = 0;
        while(!accept)
        {
            j = (int)(N * frand()); /* Selección aleatoria de un barrio */
            if(frand() < p[j]/(double)total) /* Aceptación con probabilidad proporcional a la población del barrio */
            {
                elegidos[j]++; /* Incrementa el contador de elegidos para el barrio seleccionado */
                accept = 1; /* Salir del bucle de aceptación */
            }
        }
    }
}
/*Pregunta 4: Sea un cuadrado de lado L. Sea una cinta de grosor d y longitud P. Empezamos en una esquina del
cuadrado y vamos dando vueltas al cuadrado con dicha cinta, que suponemos adopta forma cuadrada también al
girar en las esquinas. Escribir completamente una función que recibe L,d y P y devuelve el número de vueltas
completas que podemos dar con dicha cinta.*/
int vueltas(double L, double d, double P)
{
    int vueltas;
    double recorrido = 4*L;
    while(P -recorrido > 0)
    {
        vueltas++;
        P -= recorrido; /* Resto el recorrido de una vuelta completa */
        recorrido += 8*d; /* Actualizo el recorrido para la siguiente vuelta */
    }
    return vueltas;
}