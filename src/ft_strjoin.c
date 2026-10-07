/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_strjoin.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/07 20:24:16 by vito          #+#    #+#                 */
/*   Updated: 2026/10/07 20:49:00 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strjoin(char const *s1, char const *s2)
{
    size_t s1len;
    size_t s2len;
    size_t totlen;
    size_t i;

    char *retstr;

    s1len = ft_strlen(s1);
    s2len = ft_strlen(s2);

    totlen = s1len + s2len;

    retstr = malloc(sizeof(char) * (totlen + 1));
    
    if (retstr == NULL)
        return (NULL);
    i = 0;
    while (i < s1len)
    {
        retstr[i] = s1[i];
        i++;
    }
    
    i = 0;

    while (i < s2len)
    {
        retstr[i + s1len] = s2[i];
        i++;
    }

    retstr[i + s1len] = '\0';

    return (retstr);
        
}

// #include <stdio.h>

// int main ()
// {
//     printf("%s\n", ft_strjoin("Hello", " 42"));
//     printf("%s\n", ft_strjoin("", " 42"));
//     printf("%s\n", ft_strjoin("Hello", " "));
//     printf("%s\n", ft_strjoin("ciaoooo", "473838chcc"));
// }