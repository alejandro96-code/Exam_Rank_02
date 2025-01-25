


Informacion Imprescindible para aprobar el exam rank02

Leer:
ya se que suena a un clasico, pero muy importante tomarse su tiempo para
leer y enteder los ejercicios y diferencias cuando te poiden un programa
y cuando te piden una funcion. En los programas es necesario un main, en cambio,
en las funciones no. Mucahs veces en las fucniones de dicen como se debe declarar.

Ejemplo de ejercicios con de funciones que han entrado:
void ft_putstr(char *str);
char *ft_strcpy(char *s1, char *s2);
int ft_strlen(char *str);
void ft_swap(int *a, int *b)


Tabla de codigo ASCCI:
si te la sabes entera, genial. Pero si eres otro humano corriente deberas aprenderte al menos los siguiente codigos como mínimo:

Controladores:
00 = null
09 = tabulador
32 = espacio

Numeros y letras:
48 = 0 ... 57 = 9
65 = A ... 90 = Z
97 = a ... 122 = z

Aun así, dejo por aqui una imagen de la tabla entera y sus respectivos codigos:
https://elcodigoascii.com.ar/

librerias:

da igual que hagas el ejercicio a la perfeccion, si no has incluido las librerias necesarias
A continuacion te dejo las librerias que debes usar y cuales son las funciones mas usadas que tienen cada una.

#Include <unistd.h>
para usar funciones como --> write


Funciones:

tambien hay un conjunto de funciones que son muy importantes para ciertos ejercicios
Las dejo por aqui y recuerda; Memorizar esta bien, entenderlo es clave.

Esta funcion sirve para poder imprimir los numeros del 1 al 100.
Ya que por defecto int solo te permite hasta el 9.

int ft_write_number(int number)
{
    char str[0] = "0123456789";

    if(number > 9)
    {
        ft_write_number(number / 10);
    }
    write (1, &str[number % 10], 1); 
}