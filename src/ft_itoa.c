/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_itoa.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/08 22:20:31 by vito          #+#    #+#                 */
/*   Updated: 2026/10/10 15:56:14 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t count_len(int n)
{   
    size_t cnt;
    
    cnt = 0;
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
char *num_is_negative(int *n, char *numstr)
{   
    if (*n == -2147483648)
		return (numstr = "-2147483648");
    *n = *n * -1;
    numstr[0] = '-';
    return numstr;
}
char *ft_itoa(int n)
{
    char *numstr;
    size_t cnt;
    int *num;
    
    num = &n;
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

#include <stdio.h>
int main ()
{   
    printf(" clen   %ld", count_len(669));
    printf(" itoa   %s\n", ft_itoa(669));
    printf(" itoa   %s\n", ft_itoa(-669));
    printf(" itoa   %s\n", ft_itoa(0));
}