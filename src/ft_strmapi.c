/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strmapi.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/09 17:37:55 by vito          #+#    #+#                 */
/*   Updated: 2026/10/09 18:02:15 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
    unsigned int i;
    char *res;
    
    i = 0;
    if (s == NULL)
        return (NULL);
    res = malloc(sizeof(char) * (ft_strlen(s) + 1));
    if (res == NULL)
        return (NULL);
    while (s[i] != '\0')
    {
        res[i] = f(i,s[i]);
        i++;
    }
    res[i] = '\0';

    return (res);
}

// char test(unsigned int i, char c)
// {
//     (void)i;
//     if (c >= 'a' && c <= 'z')
//         return (c - 32);
//     return (c);
// }
// #include <stdio.h>
// int main ()
// {
//     printf("%s",ft_strmapi("ciao", test));
// }