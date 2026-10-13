/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_itoa.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/08 22:20:31 by vito          #+#    #+#                 */
/*   Updated: 2026/10/13 13:37:06 by vimercor      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t count_len(long n)
{   
    size_t cnt;
    
    cnt = 0;
    if (n == 0)
        cnt = 1;
    if (n < 0)
        {
            n = n * -1;
            cnt = 1;
        }
    while (n > 0)
    {   
        n = n/10;
        cnt++;
    }
    return (cnt);
}
char *num_is_zero(char *numstr)
{   
    numstr[0] = '0';
    numstr[1] = '\0';
    return(numstr);
}
char *num_is_negative(long *n, char *numstr)
{   
    *n = *n * -1;
    numstr[0] = '-';
    return numstr;
}
char *ft_itoa(int n)
{
    char *numstr;
    size_t cnt;
    long number;
    long *num;
    
    number = (long)n;
    num = &number;
    cnt = count_len(*num);
    numstr = malloc(sizeof(char) * (cnt + 1));
    if (numstr == NULL)
        return NULL;
    numstr[cnt] = '\0';
    if (*num == 0)
        return (num_is_zero(numstr));
    if (*num < 0)
        numstr = num_is_negative(num, numstr);   
    while (*num > 0)
       {
        numstr[cnt -1] = *num % 10 + '0';
        *num = *num / 10;
        cnt --;
    }
    return (numstr);
}

// #include <stdio.h>
// int main ()
// {   
//     printf(" itoa   %s\n", ft_itoa(-2147483648));
//     printf(" itoa   %s\n", ft_itoa(669));
//     printf(" itoa   %s\n", ft_itoa(-2147483648));
//     printf(" itoa   %s\n", ft_itoa(22993939));
//     printf(" itoa   %s\n", ft_itoa(0));
// }