/*
** EPITECH PROJECT, 2020
** my_strncat
** File description:
** 
*/

#include <stdio.h>
#include <string.h>

int my_strlen_ncat(char const *str)
{
    int i = 0;
    while (str[i] != '\0') {
        i ++;
    }
    return(i);
}

char *my_strncat(char *dest , char const *src , int nb)
{
    int dest_length = my_strlen_ncat(dest);
    int z;
    
    while ((z < nb) && (src[z] != '\0'))
    {
		z++;
        dest[dest_length + z] = src[z];
	}
    dest[dest_length + z] = '\0';
    
    return dest;
}

/*
int main()
{
    char dest [] = "Hello";
    char src [] = "world";
    my_strncat(dest, src, 2);
    printf("%s\n", dest, src);
    return 0;
}
*/
