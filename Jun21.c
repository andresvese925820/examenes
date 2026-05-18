/*Escribir completamente el código de una función que recibe un entero N y devuelve el número de
números primos entre 1 y N (incluido), y en un vector todos los primos encontrados.*/
void primos(int N, int *count, int *primes)
{
    int i, j, div;
 /* Inicialización del contador de primos */
    
    for(i = 2; i <= N; i++)
    {
        div = 0; /* Asumimos que i es primo hasta demostrar lo contrario */
        
        for(j = 2; j <= i/2; j++)
        {
            if(i % j == 0)
            {
                div = 1; /* i no es primo */
                break;
            }
        }
        
        if(!div)
        {
            (*count)++;
            primes[*count-1] = i; /* Almacenamos el primo encontrado */
            
        }
    }
}
/*Escribir completamente una función que simula el comportamiento de un dado trucado del
siguiente modo. La función recibe dos números double entre 0 y 1, que llamamos P y Q. Con probabilidad P
la función devuelve un resultado correcto: un número uniforme entre 1 y 6. Con probabilidad (1-P) devuelve un
número trucado. Si corresponde devolver un número trucado, el resultado “6” será devuelto con una
probabilidad (1/6)+Q, y el resto de números serán devueltos todos con la misma probabilidad (notar que menor
que 1/6). Escribir completamente una función que recibe P y Q y devuelve el número del dado entre 1 y 6 con
la probabilidad indicada. (nota: Q<(5/6))*/
int dado(double P, double Q)
{
    
    if(fran < P)
    {
        return 1 + (int)(6 * fran()); /* Resultado correcto: número uniforme entre 1 y 6 */
    }
    else
    {
        
        if(fran < (1.0/6.0) + Q)
        {
            return 6; /* Resultado trucado: número 6 con probabilidad (1/6)+Q */
        }
        else
        {
            return 1 + (int)(5 * fran()); /* Resultado trucado: números 1-5 con probabilidad igual */
            
        }
    }
    return 0; /* Retorno de seguridad, aunque no debería llegar aquí */
}
/*Un bloque de viviendas tiene dos ascensores A y B, idénticos. Necesitamos un programa que haga
lo siguiente: Cuando un vecino desde el Piso P solicita el ascensor, si los dos están libres, envía el más próximo
(al azar si están a al misma distancia). Si uno esta ocupado y el otro libre, envía el libre. Si los dos están
ocupados envía uno al azar.
Escribir completamente una función que recibe el piso P dese se solicita el ascensor, el piso en que está el
ascensor A: PA, el del B, PB y dos flags : FA=(0:libre,1:Ocupado) y FB (similar) que indican respectivamente
si el Ascensor A o B están libres u ocupados. La función debe devolver el ascensor Seleccionado, devolviendo
para ello el entero 0 (si se debe enviar el Ascensor A) o el entero 1 (Si se debe enviar el Ascensor B)*/
int ascensor(int P, int PA, int PB, int fA, int fB)
{
    if(!fA && fB) return 0; /* Ascensor A libre, B ocupado */
    if(fA && !fB) return 1; /* Ascensor B libre, A ocupado */
    if(!fA && !fB) /* Ambos ascensores libres */
    {
        if(abs(PA - P) < abs(PB - P)) return 0; /* Ascensor A más cercano */
        if(abs(PA - P) > abs(PB - P)) return 1; /* Ascensor B más cercano */
    }
    //Si ambos están ocupados o a la misma distancia, se elige al azar
    return (int)(2 * fran()); /* Devuelve 0 o 1 al azar */
}
/*Un polígono regular de N lados y de distancia del centro a un vértice R, tiene su centro en el
origen de coordenadas, y está orientado de manera que un vértice está en el eje X positivo; numeramos los lados
partiendo de este (lado 0) en el sentido de las agujas del reloj. El polígono recibe un haz del luz paralelo que
incide verticalmente (eje Y), de manera que podemos imaginar que cada lado proyecta una sombra sobre el eje
X. Escribir completamente una función que recibe N, R, n (n entre 0 y N-1) y devuelve la longitud de la
sombra del lado n sobre el eje X.*/
double sombra(int N, double R, int n)
{
    double PI = acos(-1.0);
    double angulo = 2 * PI / N; /* Ángulo central entre vértices */
    double x1 = R * cos(n * angulo); /* Coordenada X del vértice n */
    double x2 = R * cos((n + 1) * angulo); /* Coordenada X del vértice n+1 */
    return fabs(x2 - x1); /* Longitud de la sombra es la distancia entre las proyecciones en X */
}