/*
** EPITECH PROJECT, 2020
** my_get_nbr
** File description:
** 
*/

#include <stdio.h>
#include <unistd.h>
#include <criterion/criterion.h>

void my_putchar_two(char c)
{
    write(1, &c, 1);
}

int my_getnbr(char const *str)
{
    int z = 0;
    int res = 0;
    int neg = 0;


    if (str[z] != '-');
        while ((str[z] >= '0') && (str[z] <= '9'))
        {
            res = res * 10 + (str[z] - '0');
            z++;
        }
    if ((res <= -2147483647) || (res >= 2147483647))
    {
        my_putchar_two('0');
        return 84;
    }
    
    if (str[z] == '-')
    {
        neg = 1;
        z++;
        if (neg == 1)
            res = res * (-1);
    }
    return ((int)res);
}
/*
int main()
{
    char str[] = "-1234";
    my_getnbr(str);
    //printf("%s", str);   
    return 0;
}
*/

/*
Test(scrip_test, test)
{
    char str[] = "12345abcd";
    cr_assert_eq(my_getnbr(str), 12345);
}
*/
