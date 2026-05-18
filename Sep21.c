/*Pregunta 5: Sea un archivo tipo texto que contiene dos columnas que llamaremos x e y . Sea un función dada y
conocida, que puede ser llamada en el código y con prototipo double f (double x ) , que dado x nos devuelve un
cierto valor (que interpretamos como y ). Debemos definir una función Energía que nos indique cómo de próximos
están los datos (x , y) , leídos en el archivo de los datos correspondientes, a (x ,f ( x)) . Escribir completamente
una función que recibe el nombre del archivo de texto (del que no sabemos el número de lineas a priori) y que nos
devuelva una Energía definida oportunamente que dé cuenta de la proximidad de los datos.*/
void Energia(char *name, double *E)
{
    //E=1/(N-1) \sum (f(x)-y_i)
    int i=0;
    double x,y;
    FILE *in = fopen(name, "rt");
    if(in == NULL)
    {
        return;
    }
    *E=0;
    while(fscanf(in,"%lf %lf",&x,&y)!=EOF)
    {
        *E+=(f(x)-y)*(f(x)-y);
        i++;
    }
    if(i>1)
    {
        *E/=(double)(i-1);
    }
    fclose(in);
};
/*Pregunta 4: Consideremos un tablero de ajedrez donde numeramos cada casilla con un vector (x , y ) con
x∈[0,7], y∈[0,7 ] . El movimiento del Alfil es una diagonal de 45 grados en cualquiera de las direcciones posibles,
y con cualquier longitud. Escribir completamente una función que recibe un punto (x0
, y0
) con la posición del
Alfil, y devuelve en el mismo vector una nueva posición de acuerdo a la norma del Ajedrez. El movimiento debe ser
aleatorio con distribución uniforme sobre el tablero.*/
void Alfil(int *pos)
{
    bool y_accept = false, x_accept = false;
    int dist, up, rigth;
    
    while(!y_accept || !x_accept)
    {
        dist = (int)(frand()*8);
        if(frand()>0.5)
        {
            up = 1;
            y_accept = (pos[1]+dist*up)<=7;
        }
        else
        {
            up = -1;
            y_accept = (pos[1]+dist*up)>=0;
        }
        if(frand()>0.5)
        {
            rigth = 1;
            x_accept = (pos[0]+dist*rigth)<=7;
        }
        else
        {
            rigth = -1;
            x_accept = (pos[0]+dist*rigth)>=0;
        }
    }
    pos[0]+=dist*rigth;
    pos[1]+=dist*up;
}´
void alfil(int *x0, int *y0)
{
    int x,y;
    while(1)
    {
        x = (int)(frand()*8);
        y = (int)(frand()*8);
        if(abs(x-*x0)==abs(y-*y0))
        {
            *x0=x;
            *y0=y;
            return;
        }
    }
}
/*Pregunta 2 : Considerar una lotería tipo bono loto donde los números pueden ir desde 0 a N-1, y se generan al azar
M números diferentes de este conjunto (sin repetirse) (M<N). Escribir completamente una función que recibe dos
enteros N y M y devuelve M números al azar (equiprobables) en el intervalo [0,N-1] todos diferentes .*/


void Loto(int N, int M, int *bolas)
{
    int i,j,try;
    bool accept = false;
    for(i=0;i<M;i++)
    {
        bolas[i] =0;
    }
    for(i=0;i<M;i++)
    {
        while(!accept)
        {
            try = (int)(frand()*N);
            accept = true;
            for(j=0;j<i;j++)
            {
                if(bolas[j]==try)
                {
                    accept = false;
                }
            }
        }
        bolas[i]=try;
    }
}
