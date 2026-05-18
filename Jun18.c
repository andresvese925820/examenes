/*Escribir completamente una función que reciba una string de caracteres, un entero con su longitud,
y devuelva una nueva string con la secuencia de caracteres invertida. (“Hola Mundo” pasa a “odnuM aloH”)*/
void permutar(char *in, int N, char *out)
{
    int i;
    for(i=0;i<N/2;i++)
    {
        out[i]=in[N-1-i];
        out[N-1-i]=in[i];
    }
}