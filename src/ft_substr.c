/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_substr.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: vito <vito@student.codam.nl>                 +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/07 16:20:32 by vito          #+#    #+#                 */
/*   Updated: 2026/10/07 17:17:12 by vito          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_substr(char const *s, unsigned int start, size_t len)
{
    size_t c;
    size_t slen;
    char *substr;

    slen = ft_strlen(s);
    
    
    if (start > slen )
    {   
        substr = malloc(sizeof(char));
        if (substr == NULL)
            return NULL;
        substr[0] = '\0';
        return (substr);
    }
    else if (len > slen -start)
        len = slen - start;
    
    substr = malloc(sizeof(char) * (len  + 1));

    
    if (substr == NULL)
        return NULL;

    c = 0;
    while (s[start + c] != '\0' && c < len)
    {
        substr[c] = s[start + c];
        c++;
    }
    substr[c] = '\0';
    
    return (substr);
    
}

// #include <stdio.h>
// int main () 
// {
//     char const str[50] = "1234567890";
//     unsigned int start = 4;
//     size_t len = 5;

//     printf("%s", ft_substr(str,start,len));
//     printf(">%s<\n", ft_substr("1234567890", 20, 5));
    
    
    
// }