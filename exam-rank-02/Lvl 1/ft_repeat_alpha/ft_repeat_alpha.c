/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_repeat_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 16:31:14 by marvin            #+#    #+#             */
/*   Updated: 2024/11/29 16:31:14 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void ft_repeat_alpha(int argc, char **argv)
{
    int cont1;
    int repeletter;

    cont1 = 0;
    if (argc == 2) // Verifica que haya exactamente un argumento
    {
        while (argv[1][cont1]) // Recorre la cadena
        {
            if (argv[1][cont1] >= 'a' && argv[1][cont1] <= 'z')
                repeletter = argv[1][cont1] - 'a' + 1; // Posición para letras minúsculas
            else if (argv[1][cont1] >= 'A' && argv[1][cont1] <= 'Z')
                repeletter = argv[1][cont1] - 'A' + 1; // Posición para letras mayúsculas
            else
                repeletter = 1; // Para caracteres no alfabéticos, imprímelo una vez

            while (repeletter--) // Imprime el carácter 'repeletter' veces
            {
                write(1, &argv[1][cont1], 1);
            }
            cont1++;
        }
    }
    write(1, "\n", 1); // Imprime un salto de línea al final
}

int main()
{
    char *word = "Alex."; // La palabra que deseas pasar a la función
    char *argv[] = {"program", word}; // Simula los argumentos que recibe el programa

    ft_repeat_alpha(2, argv); // Llama a la función pasando la palabra "Alex"
    return 0;
}
