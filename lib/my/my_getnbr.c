/*
** EPITECH PROJECT, 2020
** my_getnbr
** File description:
** fonction importante
*/
#include <stdio.h>
#include <unistd.h>
#include <criterion/criterion.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}
int my_getnbr(char const *str)
{
    long result = 0;
    int i = 0;
    int op_negative = 0;

    if(str[i] == '-'){
        while (str[i] == '-') {
            op_negative = 1;
            i++;
        }
    }
    while ((str[i] >= '0') && (str[i] <= '9')) {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    if (op_negative == 1)
        result = -1 * result;
    if ((result >= 2147483647) || (result <= -2147483647)) {
        my_putchar('0');
        return 84;
    }
    printf("%d", (int)result);
    return ((int)result);
}
/*
int main()
{
	char str[] = "-1234";
	my_getnbr(str);	
	return 0;
}
*/
/*
Test(scrip_test, test)
{
	char str[] = "123456";
	cr_assert_eq(my_getnbr(str), 123456);
}
*/
