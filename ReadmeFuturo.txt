Informacion Imprescindible para aprobar el exam rank02

Leer:
ya se que suena a un clasico, pero muy importante tomarse su tiempo para
leer y enteder los ejercicios y diferencias cuando te poiden un programa
y cuando te piden una funcion. En los programas es necesario un main, en cambio,
en las funciones no. Mucahs veces en las fucniones de dicen como se debe declarar.

Ejemplo de ejercicios con de funciones que han entrado:

Lvl 1: void ft_putstr(char *str);
Lvl 1: char *ft_strcpy(char *s1, char *s2);
Lvl 1: int ft_strlen(char *str);
Lvl 1: void ft_swap(int *a, int *b);

Lvl 2: int ft_atoi(const char *cadena);
Lvl 2: int ft_strcmp(char *s1, char *s2);
Lvl 2: size_t	ft_strcspn(const char *s, const char *reject);
Lvl 2: char *ft_strdup(char *src);
Lvl 2: int ft_strcmp(char *s1, char *s2);
Lvl 2: char *ft_strpbrk(const char *s1, const char *s2);
Lvl 2: char *ft_strrev(char *str);
Lvl 2: size_t ft_strspn(const char *s, const char *aceptar);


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

#include <stdio.h>
para usar funcion como --> printf, size_t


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

Consejo para funciones que modifican cadenas usando otros caracteres del abecedario:

En el lvl1 y lvl2 hay varios ejercicios que te indican uqe tienes
que modificar una cadena y colocarle otra letra del abecedario (la que te indican ellos)
los Ejercicios son muy parecidos excepto la parte del codigo de que indica
la modificacion del caracter. Dejo varios ejemplos:


Lvl 1 rot13
('z' se convierte en 'm', 'y' se convierte en 'l')
argv[1][cont] = (argv[1][cont] - 'a' + 13) % 26 + 'a';

Lvl 1 rotone 
argv[1][cont] = argv[1][cont] + 1 (de la a a la y);
argv[1][cont] = argv[1][cont] -25 (de la z a la a);

Lvl 1 ulstr
(trasformar de mayusculas a minusculas)
argv[1][cont] = argv[1][cont] + 32 (de mayus a minus)
argv[1][cont] = argv[1][cont] - 32 (de minus a mayus)

Lvl 2 alpha_mirror
('a' se convierte en 'z', 'Z' se convierte en 'A')
argv[1][cont] = ('a' + 'z') - argv[1][cont];

Lvl 2 camel_to_snake
(cuando encuentre una mayuscula que la trasforme y pinte una _ antes)
argv[1][cont] = argv[1][cont] - 32;
write(1, "_", 1);


Ejercicios dobles:
Es posible que tengas mala suerte y te toque alguno de estos ejercicios.
Los ejercicios no son complicados, es problema es que se tienen que realizar
algunas funciones extras que pueden estas en los ejercicios simples. Te dejo
algunos ejemplos:

Lvl2 Do_op En este ejercicio tendras que hacer "do_op" y "ft_atoi"

