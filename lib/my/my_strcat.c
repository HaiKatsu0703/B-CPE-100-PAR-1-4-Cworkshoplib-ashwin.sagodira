/*
** EPITECH PROJECT, 2020
** my_strcat
** File description:
** 
*/

#include <stdio.h>
#include <string.h>

int my_strlen_cat(char const *str)
{
    int i = 0;
    while (str[i] != '\0') {
        i ++;
    }
    return(i);
}

char *my_strcat(char *dest , char  const *src)
{
    int dest_lenght = my_strlen_cat(dest);
    int z = 0;
    
    while (src[z] != '\0')
    {
		z++;
        dest[dest_lenght + z] = src[z];
	}
    dest[dest_lenght + z] = '\0';
    
    return dest;
}

/*
int main()
{
    char dest [] = "yop";
    char src [] = "lol";
    my_strcat(dest, src);
    printf("%s\n", dest, src);
    return 0;
}
*/
