/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_itoa.c                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/08 22:20:31 by vito          #+#    #+#                 */
/*   Updated: 2026/10/09 11:12:21 by vito          ########   odam.nl         */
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

#include <stdio.h>

char *ft_itoa(int n)
{
    char *numstr;
    size_t cnt;
    
    cnt = count_len(n);
    numstr = malloc(sizeof(char) * (cnt + 1));
    if (numstr == NULL)
        return NULL;
    numstr[cnt] = '\0';
    if (n == 0)
        {
            numstr[0] = '\0';
            return numstr;
        }
    if (n < 0)
    {
        n = n * -1;
        numstr[0] = '-';
        cnt --;
    }
    while (n > 0)
    {   
        numstr[cnt] = n % 10 + '0';
        n = n / 10;
        cnt --;
    }
    
    return (numstr);
}

// #include <stdio.h>
// int main ()
// {
//     printf(" count %ld\n",count_len(-455));
//     printf(" itoa   %s", ft_itoa(-455));
// }